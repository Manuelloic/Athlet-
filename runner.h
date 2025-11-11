#ifndef RUNNER_H
#define RUNNER_H


#include "athlete.h"
#include "trainer.h"
class Runner : public Athlete
{
public:
    Runner(std::string n , double t);

    Trainer *getTrainer() const;
    void setTrainer(Trainer *newTrainer);
    void print() override;



    double getTime() const;
    void setTime(double newTime);

private:
    double time;
    Trainer* trainer = nullptr;
};

#endif // RUNNER_H
