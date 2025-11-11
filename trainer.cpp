#include "trainer.h"
#include<iostream>
#include <ostream>


int Trainer::count = 90000;
Trainer::Trainer(std::string n) : name(n) , license(count++)
{
   // license  = count++;
}

std::string Trainer::getName() const
{
    return name;
}

std::vector<Athlete *>& Trainer::getAthleteListe()
{
    return athleteListe;
}

void Trainer::anzeigen()
{
    std::cout<<"Name: "<<name<<"   License:"<<license<<std::endl;

    if(athleteListe.empty()){
        std::cout<<"Er kein Athlet"<<std::endl;
    }
     std::cout<<" Seine Athlete sind:";
    for(auto a : athleteListe){
        std::cout<< a->getName()<<"  ";
       // std::cout<<athleteListe.size();
    }
    std::cout<<std::endl;
}

int Trainer::getLicense() const
{
    return license;
}
