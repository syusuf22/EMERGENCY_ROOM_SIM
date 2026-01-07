#include "Patient.h"
#include <cstdlib>
#include <sstream>
#include <iostream>

//sets patient name/constructor

Patient::Patient(std::string nme){

    name = nme;
};
//gets patient most recent illness and returns it
int Patient::recentillness(){
    int x = illnesslev.size() - 1;
    return illnesslev[x];

 }
//adds illness to patient's vector of illnesses
void Patient::addillness(int ill){
    illnesslev.push_back(ill);
}

//increases patient's visits
 void Patient::incvisits(){
     totalvisits++;
 }
 
//increases time by added double
void Patient::setprocesstime(double ptime){
    processingtime = processingtime + ptime;
}

//returns string holding the total illnesses and number of visits for the patient
std::string Patient::getinfo(){
    std::string g = "Total illness levels : ";
    for (int i = 0; i < illnesslev.size(); i++){
        std::stringstream gh;
        gh<<illnesslev[i];
        std::string hold = gh.str();
        g = g +"  "+hold;
    }

    g = g + "Total visit time : ";
    std::stringstream xy;
    xy << totalvisits;
    std::string hld = xy.str();
    g = g + hld;

    return g;
}
//retrurns patient name
std::string Patient::getname(){
    return name;
}