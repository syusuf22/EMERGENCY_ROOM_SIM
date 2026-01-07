#ifndef PATIENT_H
#define PATIENT_H
#include <string>
#include <vector>


class Patient{

    private:
    std::string name;
    std::vector<int> illnesslev;
    int totalvisits;
    double processingtime;

   
      
    public:
       Patient(std::string name);
       std::string getname();
       int recentillness();
       void addillness(int ill);
       void incvisits();
       void setprocesstime(double ptime);
       std::string getinfo();
        
        

};

#endif