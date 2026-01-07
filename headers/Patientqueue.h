#ifndef PATIENTQUEUE_H
#define PATIENTQUEUE_H
#include <string>
#include <vector>
#include <map>
#include <queue>
#include "Patient.h"


class Patientqueue {

    private:
    int arrivalrate;
    double totalprocessingtime;
    int treated;
    std::queue<int> Patientsno;
    std::vector<Patient> all;


   
      
    public:
       Patientqueue();
       double avgprocesstime();
       void addpatient();
       void inctre();
       void incproc(double proc);
       Patient retpat(int x);
       bool empty();
       int front();

        
        

};

#endif