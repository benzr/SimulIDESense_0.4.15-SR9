/***************************************************************************
 *   Copyright (C) 2012 by santiago González                               *
 *   santigoro@gmail.com                                                   *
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

#ifndef RAIL_CURRENT_H
#define RAIL_CURRENT_H

#include "component.h"
#include "e-source.h"
#include "pin.h"
#include "itemlibrary.h"

class MAINMODULE_EXPORT RailCurrent : public Component, public eElement
{
    Q_OBJECT
    Q_PROPERTY( double   Current   READ current    WRITE setCurrent    DESIGNABLE true USER true )
    Q_PROPERTY( QString  Unit      READ unit    WRITE setUnit    DESIGNABLE true USER true )
    Q_PROPERTY( bool     Show_Current READ showVal WRITE setShowVal DESIGNABLE true USER true )

    public:
        QRectF boundingRect() const { return QRect( -10, -10, 20, 20 ); }

        RailCurrent( QObject* parent, QString type, QString id );
        ~RailCurrent();

        static Component* construct( QObject* parent, QString type, QString id );
        static LibraryItem *libraryItem();

        virtual void initialize();
        virtual void updateStep();
 
        double current();
        void setCurrent( double v );
        
        void setUnit( QString un );

        virtual void paint( QPainter *p, const QStyleOptionGraphicsItem *option, QWidget *widget );

    public slots:
        virtual void remove();

    protected:
        double m_maxCurrent;
        bool m_changed;

        Pin     *m_outpin;
};


#endif
