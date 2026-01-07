#ifndef EMERGENCYROOM_H
#define EMERGENCYROOM_H
#include <string>
#include <vector>
#include <map>
#include "Nurse.h"
#include "Doctor.h"
#include "Patientqueue.h"

class Emergencyroom {

    private:
    double timeclock;
    std::map<std::string, std::string> treated;
    
    std::vector<Nurse*> availnurse;
    std::vector<Doctor*> availdoc;
    std::vector<Nurse*> busynurse;
    std::vector<Doctor*> busydoc;
    Patientqueue wait;
      
    public:
       Emergencyroom();
       void Treatpatient(int x);
       void addnurse();
       void adddoc();
       bool checkqueue(int y);
       void Beginsimul(double time, int rt);
       void outputinfo();
       void getrecord();
       double gettime();
       void updateclock(double t);
        
        

};

#endif