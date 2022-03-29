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

#ifndef SENSORITEM_H
#define SENSORITEM_H

#include "component.h"
#include "itemlibrary.h"
#include "e-resistor.h"
#include "dialwidget.h"

//#include <QGraphicsTextItem>
class LabelSense;

class MAINMODULE_EXPORT Sensor : public Component, public eResistor
{
    Q_OBJECT
    Q_PROPERTY( double Sense READ getSense   WRITE setSense  DESIGNABLE true USER true )
    Q_PROPERTY( bool     Show_sense READ showSense  WRITE setShowSense DESIGNABLE true USER true )
    Q_PROPERTY( double Sense_min READ getSenseMin WRITE setSenseMin DESIGNABLE true USER true )
    Q_PROPERTY( double Sense_max READ getSenseMax WRITE setSenseMax DESIGNABLE true USER true )
    Q_PROPERTY( double Sense_step READ getSenseStep WRITE setSenseStep DESIGNABLE true USER true )
 public:
  Sensor( QObject* parent, QString type, QString id );
  ~Sensor();

  // Sensor is a component with a sense variable to manage the sensor
  // input : unit is the unit of the sensor input (e.g. °C or °F for temperature sensors)
  // the sense variable is managed similarly to the component value
  double getSense();
  void setSense( double sense );
  bool showSense();
  void setShowSense( bool show );
  void setSenseVariation (double min, double max, double step);
  QString senseUnit();
  void setSenseUnit( QString un );
  void setSenseLabelPos( int x, int y, int rot );
  void setSenseLabelPos();
  double getmultSenseValue();
  void updateLabel( QString txt );
  double getSenseMin ();
  double getSenseMax ();
  double getSenseStep ();
  void setSenseMin (double s);
  void setSenseMax (double s);
  void setSenseStep (double s);
  void updateSenseDial ();        

  virtual void updateStep (); // Implemented in sensor

  public slots:
      void senseChanged( int val );
 
 protected:
  void setSenseValue( double val );
  double m_sense_value;

  const QString sense_MultUnits;
  QString m_sense_unit;
  QString m_sense_mult;
  double  m_sense_unitMult;
  LabelSense* m_senseLabel;
  bool m_showSense;

  double m_sense_min;
  double m_sense_max;
  double m_sense_step;
  double m_sense;

  DialWidget m_dialW;	
  QDial* m_dial;
  QGraphicsProxyWidget* m_proxy;
  bool m_dial_changed = false;
};

//typedef Sensor* (*createItemPtr)( QObject* parent, QString type, QString id );
class LabelSense  : public QGraphicsTextItem
{
    friend class Sensor;

    Q_OBJECT
    public:
        LabelSense( Sensor* parent );
        ~LabelSense();

        void setLabelPos();

        //virtual void paint(QPainter* painter, const QStyleOptionGraphicsItem* option, QWidget* widget);

    public slots:
        void rotateCW();
        void rotateCCW();
        void rotate180();
        void H_flip( int hf );
        void V_flip( int vf );
        void updateGeometry(int, int, int);
    void setRot( double rot);
    double rot();

    protected:
        void mouseDoubleClickEvent(QGraphicsSceneMouseEvent *event);
        void mousePressEvent(QGraphicsSceneMouseEvent* event);
        void mouseMoveEvent(QGraphicsSceneMouseEvent* event);
        void mouseReleaseEvent(QGraphicsSceneMouseEvent* event);
        void contextMenuEvent(QGraphicsSceneContextMenuEvent* event);
        void focusOutEvent(QFocusEvent *event);

    private:
        int m_labelx;
        int m_labely;
        int m_labelrot;
};


#endif

