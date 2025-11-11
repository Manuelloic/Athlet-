#include "athlete.h"

int Athlete::count = 100000;
Athlete::Athlete(std::string n) : name(n), id( count++)
{
   // id = count++;
}

std::string Athlete::getName() const
{
    return name;
}

int Athlete::getId() const
{
    return id;
}

bool Athlete::operator<(const Athlete& a){
    return name < a.name;
}
