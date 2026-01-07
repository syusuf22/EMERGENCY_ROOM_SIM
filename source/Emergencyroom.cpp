#include "Emergencyroom.h"
#include <cstdlib>
#include <iostream>
#include <iterator>
#include <map>
#include <queue>

//constructor, sets time to 0.00

Emergencyroom::Emergencyroom(){
    timeclock = 0.00;
    
}

//Treat patient function which takes in priority number
void Emergencyroom::Treatpatient(int x){
    //if priority number is less than or equal to ten and a nurse is available
     if(x <=10 && !availnurse.empty()){
         //makes the last nurse busy and unavailable
         int x = availnurse.size()-1;
         busynurse.push_back(availnurse[x]);
         availnurse.pop_back();
         //get treatment time for patient
         double g = busynurse.back()->treat();
         //increase processing time by treatment time
         wait.retpat(x).setprocesstime(g);
         //update time
         updateclock(g);
         //make nurse available and not busy
         availnurse.push_back(busynurse.back());
         busynurse.pop_back();
         //insert patient in treated record
         treated.insert(std::pair<std::string, std::string>(wait.retpat(x).getname(),wait.retpat(x).getinfo()));
         //increase treated and processing time for patientqueue
         wait.inctre();
         wait.incproc(g);
         //if there is no nurse and there is a doctor available, the doctor will treat any case
     } else if (availnurse.empty()&&!availdoc.empty()){
         int x = availdoc.size()-1;
         busydoc.push_back(availdoc[x]);
         availdoc.pop_back();
         //add processing time for patient
         double g = busydoc.back()->treat();
         wait.retpat(x).setprocesstime(g);
         updateclock(g);
         availdoc.push_back(busydoc.back());
         busydoc.pop_back();
         treated.insert(std::pair<std::string, std::string>(wait.retpat(x).getname(),wait.retpat(x).getinfo()));
         wait.inctre();
         wait.incproc(g);
        //if the case if greater than 10, and there is a doctor available, the doctor will treat patient
     } else if (x >= 11&&!availdoc.empty()){
         int x = availdoc.size()-1;
         busydoc.push_back(availdoc[x]);
         availdoc.pop_back();
         //add processing time for patient
         double g = busydoc.back()->treat();
         wait.retpat(x).setprocesstime(g);
         updateclock(g);
         availdoc.push_back(busydoc.back());
         busydoc.pop_back();
         treated.insert(std::pair<std::string, std::string>(wait.retpat(x).getname(),wait.retpat(x).getinfo()));
         wait.inctre();
         wait.incproc(g);
         //if there is no appropriate caregiver for treatment required, patients wait time is increased
   } else{
         wait.retpat(x).setprocesstime(5.00);
     }
      
 }
 //add a nurse to emergencyroo,
 void Emergencyroom::addnurse(){    
    Nurse* nur;
     availnurse.push_back(nur);
        
 }
 //add a doctor to the Emergencyroom
 void Emergencyroom::adddoc(){
     Doctor* doc;
     availdoc.push_back(doc);
 }
 
 //returns bool representing the emptiness of queue
 //add patient at random if required
bool Emergencyroom::checkqueue(int x){
    return wait.empty();
    srand(time(NULL));
    if((rand()%60 +1) < x){
        wait.addpatient();
        updateclock(2.00);
    }

}
//begin simulationtaking in time needed and arrival rate
void Emergencyroom::Beginsimul(double time, int arrivalrt){
 

    while(timeclock <= time){
        if(!checkqueue(arrivalrt)){
            Treatpatient(wait.front());
        } else{
            updateclock(5.00);

        }
    }
    
  
}
//output all treated patient's names
void Emergencyroom::outputinfo(){
    std::map<std::string, std::string>::iterator itr;
    itr = treated.begin();
    std::cout<<"Patients treated"<<"\n";
    while(itr != treated.end()){
        std::cout<<itr->first<<"\n";
    }

}
//outputs, average visit time, and options for all records or particular desired record
void Emergencyroom::getrecord(){
    std::cout<<"Average Processing time ; "<<wait.avgprocesstime()<<std::endl;
    std::string x;
    std::cout<<"Enter the name for the record wanted,to output all records with all or exit with the word exit";
    std::cin>>x;
    if(x== "all"){
    outputinfo();
    } else if(x=="exit"){
        exit(0); }
    else{
    std::map<std::string, std::string>::iterator itr;
    itr = treated.find(x);
    std::cout<<itr->second<<"\n";
    getrecord();
    }


}
//returns clocktime
double Emergencyroom::gettime(){
    return timeclock;
}
//updates the clock
void Emergencyroom::updateclock(double t){
    timeclock = timeclock + t;
}