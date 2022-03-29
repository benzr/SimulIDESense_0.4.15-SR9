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
#include "e-sensor-hall-drv5055.h"
#include "simulator.h"

#include <sstream>

eSensorHallDrv5055::eSensorHallDrv5055(std::string id) : eElement(id) {
  m_ePin.resize(3);
}
eSensorHallDrv5055::~eSensorHallDrv5055() {
  // qDebug() << "eSensorHallDrv5055::~eSensorHallDrv5055 deleting" <<
  // QString::fromStdString( m_elmId );
}

void eSensorHallDrv5055::stamp() {
  // allows for input changes
  // eNode* enode = m_input[0]->getEpin()->getEnode();
  eNode *enode = m_ePin[0]->getEnode();
  if (enode)
    enode->addToChangedFast(this);
  // output between ground(pin 2) and Out (pin3)
  //m_ePin[1]->setEnodeComp(m_ePin[2]->getEnode());
  m_ePin[2]->setEnodeComp(m_ePin[1]->getEnode());
  //m_ePin[1]->stampAdmitance(1 / cero_doub);
  m_ePin[2]->stampAdmitance(1 / cero_doub);
  //m_ePin[1]->stampCurrent(-m_out / cero_doub);
  m_ePin[2]->stampCurrent(m_out / cero_doub);

  // qDebug() <<
  // "eSensorHallDrv5055::stamp"<<QString::fromStdString(m_elmId)<<m_out<<m_vcc;
}

void eSensorHallDrv5055::resetState() {
  m_accuracy = Simulator::self()->NLaccuracy();
}

void eSensorHallDrv5055::initEpins() {
  std::stringstream sl;
  sl << m_elmId << "-Vcc";
  m_ePin[0] = new ePin(sl.str(), 0);

  std::stringstream sr;
  sr << m_elmId << "-Gnd";
  m_ePin[1] = new ePin(sr.str(), 1);

  std::stringstream sm;
  sm << m_elmId << "-Out";
  m_ePin[2] = new ePin(sm.str(), 1);
}
