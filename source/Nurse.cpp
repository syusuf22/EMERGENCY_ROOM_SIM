#include "Caregiver.h"
#include "Nurse.h"
#include <cstdlib>
#include <iostream>

//outputs treatment tim from 1-10
double Nurse::treat(){
    srand(time(NULL));
    treattime =((double)rand()/RAND_MAX) *(9) +1;


};
