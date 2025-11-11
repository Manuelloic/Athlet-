#ifndef SWIMMER_H
#define SWIMMER_H


#include "trainer.h"
#include <string>
class Swimmer : public Athlete
{
public:
    Swimmer(std::string n, double t);


    Trainer *getTrainer() const;
    void setTrainer(Trainer *newTrainer);
    void print() override;
    double getTime() const;
    void setTime(double newTime);


private:
    double time;
    Trainer* trainer = nullptr;
};

#endif // SWIMMER_H
