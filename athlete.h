#ifndef ATHLETE_H
#define ATHLETE_H


#include <string>
class Athlete
{
public:
    Athlete(std::string n);
    virtual void print() = 0;
    std::string getName() const;
    int getId() const;
    virtual ~Athlete() = default;
    bool operator<(const Athlete& a);

private:
    std::string name;
    const int id;
    static int count;
};

#endif // ATHLETE_H
