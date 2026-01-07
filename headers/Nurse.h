#ifndef NURSE_H
#define NURSE_H

#include "Caregiver.h"


class Nurse: public Caregiver {

    private:
        double treattime;
      
    public:
        Nurse();
        double treat();
        
        

};

#endif