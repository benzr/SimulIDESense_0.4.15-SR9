/***************************************************************************
 * Copyright (C) 2021 by Benoit Benblop Zerr                               *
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

// Sensor having output as a voltage
#ifndef ESENSOR_HALL_DRV5055_H
#define ESENSOR_HALL_DRV5055_H

#include "e-element.h"

class MAINMODULE_EXPORT eSensorHallDrv5055 : public eElement {
public:
  eSensorHallDrv5055(std::string id);
  ~eSensorHallDrv5055();

  virtual void stamp();
  virtual void resetState();
  // virtual void setVChanged();

  virtual void initEpins();

protected:
  double m_vcc;
  double m_out;
  double m_accuracy;
};

#endif