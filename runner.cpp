#include "runner.h"
#include <iomanip>
#include<iostream>
#include <ostream>

Runner::Runner(std::string n, double t) : Athlete(n), time(t)
{

}

Trainer *Runner::getTrainer() const
{
    return trainer;
}

void Runner::setTrainer(Trainer *newTrainer)
{
    trainer = newTrainer;
}

void Runner::print()
{
    std::cout<<"ID:"<<getId()<<",  Name: "<<getName()<<" ,     Time: "<<std::fixed<<std::setprecision(2)<<time;
    if(trainer != nullptr){
        std::cout<<"  sein Trainer ist: "<<trainer->getName()<<std::endl;
    }
    else{
        std::cout<<" Kein Trainer"<<std::endl;
    }
}

double Runner::getTime() const
{
    return time;
}

void Runner::setTime(double newTime)
{
    time = newTime;
}
