#ifndef TRAINER_H
#define TRAINER_H


#include "athlete.h"
#include <string>
#include <vector>
class Trainer
{
public:
    Trainer(std::string n);

    std::string getName() const;

    std::vector<Athlete *>& getAthleteListe() ;
    void anzeigen();

    int getLicense() const;

private:
    std::string name;
    const int license;
    static int count;
    std::vector<Athlete*> athleteListe;
};

#endif // TRAINER_H
