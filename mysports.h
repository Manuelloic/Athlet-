#ifndef MYSPORTS_H
#define MYSPORTS_H


#include "athlete.h"
#include "trainer.h"
#include <vector>
class mySports
{
public:
    mySports();
    void athletAnlegen(std::string name, double time);
    void Menu();
    void athletzuordnen(std::string trainer_name, int id);
    void trainerAnlegen(std::string name);
    void athletAnzeigenEinzeln();
    void athletAnzeigenAlle();
    void trainerzuordnen(std::string trainer_name, int id);
    void trainerAnzeigenEinzeln();
    void alleTrainerAnzeigen();
    void mysportLaden(const std::string& pfad);
    void athleLoeschen();
    void trainerLoeschen();
    //~mySports();
    void athletTrainieren();
    void athletSortieren();


private:
    std::vector<Athlete*> athelemySport;
    std::vector<Trainer*> trainermySport;
};

#endif // MYSPORTS_H
