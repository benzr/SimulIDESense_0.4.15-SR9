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

#ifndef LED_UE22_H
#define LED_UE22_H

#include "ledbase.h"
#include "itemlibrary.h"
#include "simulator.h"

class MAINMODULE_EXPORT LedUe22 : public LedBase
{
    Q_OBJECT

    public:
        LedUe22( QObject* parent, QString type, QString id );
        ~LedUe22();

        static Component* construct( QObject* parent, QString type, QString id );
        static LibraryItem *libraryItem();
	void setVChanged();
	void updateStep();
	
    protected:
        void drawBackground( QPainter *p );
        void drawForeground( QPainter *p );
    float m_average_current_ma = 0.0;
    float m_iir_a = 0.99;
	uint64_t step_mem = Simulator::self()->step();
};

#endif
