#include <QDebug>
#include "sharing.h"

Sharing::Sharing()
{
    SetAverageLedCurrent(0.0);
}

Sharing::~Sharing()
{
}

void Sharing::SetAverageLedCurrent(float current)
{
  averageLedCurrent = current;
}

float Sharing::GetAverageLedCurrent()
{
  return averageLedCurrent;
}


void Sharing::SetIllumination(float illum)
{
  illumination = illum;
  //qDebug() << "set Illumination" << illum ;
}

float Sharing::GetIllumination()
{
  //qDebug() << "get Illumination" << illumination ;
  return illumination;
}
