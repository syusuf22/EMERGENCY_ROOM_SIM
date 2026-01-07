#ifndef DOCTOR_H
#define DOCTOR_H

#include "Caregiver.h"


class Doctor: public Caregiver {

    private:
        double treattime;
      
      
    public:
        Doctor();
        double treat();
        
        

};

#endif
