/***************************************************************************
 * Copyright (C) 2020 by Benoit Benblop Zerr                               *
 * benblop@gmail.com                                                       *
 *                                                                         *
 *   This program is free software; you can redistribute it and/or modify  *
 *   it under the terms of the GNU General Public License as published by  *
 *   the Free Software Foundation; either version 3 of the License, or     *
 *   (at your option) any later version.                                   *
 *                                                                         *
 *   This program is distributed in the hope that it will be useful,       *
 *   but WITHOUT ANY WARRANTY; without even the implied warranty of        *
 *   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the         *
 *   GNU General Public License for more details.                          *
 *                                                                         *
 *   You should have received a copy of the GNU General Public License     *
 *   along with this program; if not, see <http://www.gnu.org/licenses/>.  *
 *                                                                         *
 ***************************************************************************/

#include "sensor.h"
#include "circuit.h"

Sensor::Sensor ( QObject* parent, QString type, QString id )
  : Component( parent, type, id ),
  eResistor( id.toStdString() )
{
    m_pin.resize( 2 );
    QString pinId = m_id;
    pinId.append(QString("-lPin"));
    QPoint pinPos = QPoint(-8-16,0);
    m_pin[0] = new Pin( 180, pinPos, pinId, 0, this);
    m_ePin[0] = m_pin[0];

    pinId = m_id;
    pinId.append(QString("-rPin"));
    pinPos = QPoint(8+16,0);
    m_pin[1] = new Pin( 0, pinPos, pinId, 1, this);
    m_ePin[1] = m_pin[1];

    m_showSense = true;
    m_sense_mult  = " ";
    m_sense_unit  = " ";
    m_sense_value = 0;
    m_sense_unitMult = 1;

    QFont f;
    f.setPixelSize(10);

    //qDebug() << "Sensor :: create sensor component with type " << type << "inital value" << getSense();
    m_senseLabel = new LabelSense(this);
    m_senseLabel->setDefaultTextColor( Qt::blue );

    setValLabelPos( 0, 0, 0);
    setSenseLabelPos( 20, 20, 0);
    f.setPixelSize(9);
    m_senseLabel->setFont(f);
    setShowSense( m_showSense );

    m_dialW.setupWidget();
    m_dialW.setFixedSize( 24, 24 ); // 24,24
    m_dialW.dial->setMinimum(m_sense_min);
    m_dialW.dial->setMaximum(m_sense_max); 
    m_dialW.dial->setValue(m_sense_value*m_sense_unitMult);
    m_dialW.dial->setSingleStep(m_sense_step);
    
    m_proxy = Circuit::self()->addWidget( &m_dialW );
    m_proxy->setParentItem( this );
    m_proxy->setPos( QPoint( -12, 18) );
    
    m_dial = m_dialW.dial;
    
    Simulator::self()->addToUpdateList( this );

    setCursor( Qt::OpenHandCursor );
    this->setFlag( QGraphicsItem::ItemIsSelectable, true );

    connect( m_dial, SIGNAL(valueChanged(int)),
             this,   SLOT  (senseChanged(int)) );

}

Sensor::~Sensor(){}

void Sensor::updateStep() {} // implemented in child sensors

void Sensor::senseChanged( int val ) // Called when dial is rotated
{
    double sense = (double)(m_dial->value());
    sense = round(sense/(double)m_sense_step)*(double)m_sense_step;
    setSense( sense );
    m_dialW.dial->setValue(m_sense);
    m_dial_changed = true;
}


double Sensor::getSense ()
{
  return (m_sense);
}

void Sensor::setSense( double sense)  // direct update , no time constant
{
    if (sense > m_sense_max) sense = m_sense_max;
    if (sense < m_sense_min) sense = m_sense_min;
    m_sense = sense;
    setSenseUnit (" ");
    setSenseValue(sense);
}

bool Sensor::showSense()               { return m_showSense;}
void Sensor::setShowSense( bool show ) 
{ 
    m_senseLabel->setVisible( show );
    m_showSense = show; 
}

void Sensor::setSenseVariation (double min, double max, double step)
{
    m_sense_min = min;
    m_sense_max = max;
    m_sense_step = step;
}


QString Sensor::senseUnit()                { return m_sense_mult+m_sense_unit; }
void Sensor::setSenseUnit( QString un ) 
{ 
    QString mul = " ";
    un.replace( " ", "" );
    if( un.size() > 0 ) 
    {
        mul = un.at(0);
        
        double sense_unitMult = 1e12;        // We start in Tera units "TGMk munp"
        
        for( int x=0; x<9; x++ )
        {
            if( mul == sense_MultUnits.at(x) ) 
            {
                m_sense_unitMult = sense_unitMult;
                m_sense_mult     = mul;
                if( m_sense_mult != " " ) m_sense_mult.prepend( " " );
                m_senseLabel->setPlainText( QString::number(m_sense_value)+m_sense_mult+m_sense_unit );
                return;
            }
            sense_unitMult = sense_unitMult/1000;
        }
    }
    m_sense_unitMult = 1;
    m_sense_mult     = " ";
    m_senseLabel->setPlainText( QString::number(m_sense_value)+m_sense_mult+m_sense_unit );
}

void Sensor::setSenseLabelPos( int x, int y, int rot )
{
    //m_senseLabel->setX(x);
    //m_senseLabel->setY(y);
    //m_senseLabel->setRot(rot);
    m_senseLabel->m_labelx = x;
    m_senseLabel->m_labely = y;
    m_senseLabel->m_labelrot = rot;
    m_senseLabel->setLabelPos();
    //qDebug()<<"Sensor::setSenseLabelPos"<<x<<y<<m_senseLabel;
}

void Sensor::setSenseLabelPos()
{
    m_senseLabel->setLabelPos();
}

double Sensor::getmultSenseValue() { return m_sense_value*m_sense_unitMult; }

void Sensor::updateLabel( QString txt )
{
    QString value = "";
    int x;
    for( x=0; x<txt.length(); ++x )
    {
        QChar atx = txt.at(x);
        if( atx.isDigit() ) value.append( atx );
        else break;
    }
    QString unit = txt.mid( x, txt.length() );

    setUnit( unit );
    setValue( value.toDouble() );
}


double Sensor::getSenseMin ()
{
  return m_sense_min;
}

double Sensor::getSenseMax ()
{
  return m_sense_max;
}

double Sensor::getSenseStep ()
{
  return m_sense_step;
}

void Sensor::setSenseMin (double s)
{
  m_sense_min = s;
  updateSenseDial();
}

void Sensor::setSenseMax (double s)
{
  m_sense_max = s;
  updateSenseDial();
}

void Sensor::setSenseStep (double s)
{
  m_sense_step = s;
  updateSenseDial();
}

void Sensor::updateSenseDial()
{
    m_dialW.dial->setMinimum(m_sense_min);
    m_dialW.dial->setMaximum(m_sense_max); 
    m_dialW.dial->setValue(m_sense_value*m_sense_unitMult);
    m_dialW.dial->setSingleStep(m_sense_step);
    update();
}

void Sensor::setSenseValue( double val) 
{
    if( fabs(val) < 1e-12 ) 
    {
        m_sense_value = 0;
        m_sense_mult = " ";
    }
    else
    {
        val = val*m_sense_unitMult;
        int index = 4;   // We are in bare units "TGMK munp"
        m_sense_unitMult = 1;
        while( fabs(val) >= 1000 )
        {
            index--;
            m_sense_unitMult = m_sense_unitMult*1000;
            val = val/1000;
        }
        while( fabs(val) < 1 )
        {
            index++;
            m_sense_unitMult = m_sense_unitMult/1000;
            val = val*1000;
        }
        m_sense_mult = multUnits.at( index );
        if( m_sense_mult != " " ) m_sense_mult.prepend( " " );
        m_sense_value = val;
    } 
    //qDebug()<<"Sensor::setSenseValue"<<QString::number(m_sense_value)+m_sense_mult+m_sense_unit;
    m_senseLabel->setPlainText( QString::number(m_sense_value)+m_sense_mult+m_sense_unit );
}



// CLASS LabelSense  *****************************************************************************


LabelSense::LabelSense( Sensor* parent ) : QGraphicsTextItem( parent )

{
  //m_parentComp = parent;
  m_labelrot = 0;
  setCursor( Qt::OpenHandCursor );
  this->document()->setDocumentMargin(0);

  connect(document(), SIGNAL(contentsChange(int, int, int)),
      this,       SLOT(updateGeometry(int, int, int)));
  //document()->setDefaultStyleSheet( QString("p {max-width: 500px;}") );
  //document()->set
}
LabelSense::~LabelSense() { }

void LabelSense::updateGeometry(int, int, int)
{
    document()->setTextWidth(-1);
    //setTextWidth( boundingRect().width() );
    //setItemSize(boundingRect().width(), boundingRect().height());
    //adjustSize();
}

void LabelSense::focusOutEvent(QFocusEvent *event)
{
    setTextInteractionFlags(Qt::NoTextInteraction);
    Sensor* parentComp = (Sensor *) this->parent();
    parentComp->updateLabel(document()->toPlainText() );

    QGraphicsTextItem::focusOutEvent(event);
}

void LabelSense::mouseDoubleClickEvent(QGraphicsSceneMouseEvent *event)
{
    if( !isEnabled() ) return;
    //setTextInteractionFlags(Qt::TextEditorInteraction);

    QGraphicsTextItem::mouseDoubleClickEvent(event);
}

void LabelSense::mousePressEvent(QGraphicsSceneMouseEvent* event)
{
    if ( event->button() == Qt::LeftButton )
    {
        event->accept();
        setCursor( Qt::ClosedHandCursor );
        grabMouse();
    }
}

void LabelSense::mouseMoveEvent(QGraphicsSceneMouseEvent* event)
{
    event->accept();
    Sensor* parentComp = (Sensor *) this->parent();
    setPos(  pos() + mapToItem( parentComp, event->pos() ) - mapToItem( parentComp, event->lastPos() ) );
    m_labelx = int(pos().x());
    m_labely = int(pos().y());
}

void LabelSense::mouseReleaseEvent(QGraphicsSceneMouseEvent* event)
{
    event->accept();
    setCursor( Qt::OpenHandCursor );
    ungrabMouse();
}

void LabelSense::contextMenuEvent(QGraphicsSceneContextMenuEvent* event)
{
    if( !acceptedMouseButtons() ) event->ignore();
    else
    {
        event->accept();
        QMenu menu;

        QAction* rotateCWAction = menu.addAction(QIcon(":/rotateCW.png"),"Rotate CW");
        connect(rotateCWAction, SIGNAL(triggered()), this, SLOT(rotateCW()));

        QAction* rotateCCWAction = menu.addAction(QIcon(":/rotateCCW.png"),"Rotate CCW");
        connect(rotateCCWAction, SIGNAL(triggered()), this, SLOT(rotateCCW()));

        QAction* rotate180Action = menu.addAction(QIcon(":/rotate180.png"),"Rotate 180º");
        connect(rotate180Action, SIGNAL(triggered()), this, SLOT(rotate180()));

        /*QAction* selectedAction = */menu.exec(event->screenPos());
    }
}

void LabelSense::setRot( double rot)
{
  m_labelrot = rot;
}
double LabelSense::rot() { return m_labelrot; }

void LabelSense::setLabelPos()
{
    setX( m_labelx );
    setY( m_labely );
    setRotation( m_labelrot );
    adjustSize();
    //qDebug()<<"LabelSense::setLabelPos"<<m_labelx<<m_labely<<m_labelrot;
}

void LabelSense::rotateCW()
{
    if( !isEnabled() ) return;
    setRotation( rotation() + 90 );
    m_labelrot = int(rotation()) ;
}

void LabelSense::rotateCCW()
{
    if( !isEnabled() ) return;
    setRotation( rotation() - 90 );
    m_labelrot = int(rotation()) ;
}

void LabelSense::rotate180()
{
    if( !isEnabled() ) return;
    setRotation( rotation() - 180 );
    m_labelrot = int(rotation()) ;
}

void LabelSense::H_flip( int hf )
{
    if( !isEnabled() ) return;
    setTransform(QTransform::fromScale(hf, 1));
    //m_idLabel->rotateCCW();
}

void LabelSense::V_flip( int vf )
{
    if( !isEnabled() ) return;
    setTransform(QTransform::fromScale(1, vf));
}

