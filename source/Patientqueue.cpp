
#include "Patientqueue.h"
#include <cstdlib>
#include <fstream>
#include <iostream>

//constructor

Patientqueue::Patientqueue(){

}
//returns average visit time for all members that were on the queue
double Patientqueue::avgprocesstime(){

    return totalprocessingtime/treated;

}

//adds a random patient from text file
void Patientqueue::addpatient(){
    srand(time(NULL));
    int v = rand()%2000 +1;

    std::ifstream g("residents_of_273ville.txt");
    std::string s;
    for(int i = 1; i <=v; i++){
        std::getline(g,s);

    }
   
  Patient here(s); 
  //pushes patient into queue
   all.push_back(here);
   //get illness level and add to patient file
   int y = rand()%10 + 1;
   int x;
   if (y <=7 ){
       //assign priority from 1-10
        x = rand()%10 + 1;
       
     } else if (y ==8 || y==9){
         x = rand()%5 +11 ;   
        
     } else{
         x = rand()%5 +16;
     }
   for(int i =0; i < all.size(); i++){
           if(all[i].getname()== s){
               all[i].addillness(x);
               all[i].incvisits();
           }
   }
   //add number to queue
   Patientsno.push(x);
 }
  
 //increases number of treated people    
void Patientqueue::inctre(){
    treated++;

}
//increases total processing time
void Patientqueue::incproc(double proc){
   totalprocessingtime = totalprocessingtime + proc;
}

//returns patient whose last illness matches x

Patient Patientqueue::retpat(int x){
    for(int i =0; i < all.size(); i++){
           if(all[i].recentillness()== x){
               return all[i];
           } else{
               return all[i];
           }
           }

}

//returns if queue is empty
bool Patientqueue::empty(){
    return Patientsno.empty();
}

//returns priority number at the top of the queue
int Patientqueue::front(){
    return Patientsno.front();
}