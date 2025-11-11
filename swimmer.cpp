#include "swimmer.h"
#include <iomanip>
#include <iostream>
#include <ostream>

Swimmer::Swimmer(std::string n, double t) : Athlete(n), time(t)
{

}

Trainer *Swimmer::getTrainer() const
{
    return trainer;
}

void Swimmer::setTrainer(Trainer *newTrainer)
{
    trainer = newTrainer;
}

void Swimmer::print()
{
    std::cout<<"Swimmer"<<std::endl;
    std::cout<<"ID:"<<getId()<<",  Name: "<<getName()<<" ,     Time: "<<std::fixed<<std::setprecision(2)<<time;
    if(trainer != nullptr){
        std::cout<<"  sein Trainer ist: "<<trainer->getName()<<std::endl;
    }
    else{
        std::cout<<" Kein Trainer"<<std::endl;
    }
}

double Swimmer::getTime() const
{
    return time;
}

void Swimmer::setTime(double newTime)
{
    time = newTime;
}

