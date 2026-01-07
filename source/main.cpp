#include "Emergencyroom.h"
#include <iostream>

int main(){
    
    //create Emergency room
    Emergencyroom Samira;
    int arr;
    //collect user input
    std::cout<<"Enter the arrival rate you would like(must be below 60)"<<std::endl;
    std::cin>>arr;
    int doc;
    std::cout<<"Enter the number of doctors you would like"<<std::endl;
    std::cin>>doc;
    int nurse;
    std::cout<<"Enter the number of nurses you would like"<<std::endl;
    std::cin>>nurse;
    //load nurses and doctors to match user input
    for(int i =0; i<doc; i++){
        Samira.adddoc();
    }
    for(int i =0; i<nurse; i++){
        Samira.addnurse();
    }
    //Begin simulation with total time needed and arrival rate
    Samira.Beginsimul(10080.00, arr);
    //ouput average time, and collect user input for record to be displayed
    Samira.getrecord();
    
    return 0;

}