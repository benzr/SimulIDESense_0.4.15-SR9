#ifndef SHARING_H
#define SHARING_H

class Sharing
{
private:
    float averageLedCurrent;
    float illumination;
public:
    Sharing();
    ~Sharing();
    void  SetAverageLedCurrent(float current);
    float GetAverageLedCurrent();
    void  SetIllumination(float illum);
    float GetIllumination();
};

extern Sharing sharing;

#endif
