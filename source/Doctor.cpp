#include "Caregiver.h"
#include "Doctor.h"
#include <cstdlib>
#include <iostream>

//outputs random treatment time from 1-20
double Doctor::treat(){
    srand(time(NULL));
    treattime =((double)rand()/RAND_MAX) *(19) +1;


};

