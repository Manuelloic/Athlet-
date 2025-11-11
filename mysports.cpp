#include "mysports.h"
#include "runner.h"
#include "swimmer.h"
#include <iostream>
#include <fstream>
#include <random>
#include<sstream>
#include<algorithm>

mySports::mySports()
{

}

void mySports::athletAnlegen(std::string name, double time)
{
    char choice;
    std::cout<<"Runner(r) oder Swimmer(s): ";
    std::cin>>choice;
    if(choice == 'r'){

        Runner* runner = new Runner(name, time);
        athelemySport.push_back(runner);
        std::cout<<"Runner erfolgreich angelegt"<<std::endl;
        return;
    }
    else if(choice == 's'){

        Swimmer* swimmer = new Swimmer(name, time);
        athelemySport.push_back(swimmer);
        std::cout<<"Swimmer erfolgreich angelegt"<<std::endl;
        return;
    }
}

void mySports::Menu()
{
    bool running = true;
    char choice ;
    bool laufen = false;
    bool laufen2 = false;
    //bool laden = false;
    std::string name;
    double time;


    while(running){
        std::cout<<"----------- mySports ---------"<<std::endl;
        std::cout<<" (1) Athlet "<<std::endl;
        std::cout<<" (2) Trainer "<<std::endl;
        std::cout<<" (3) mysport laden "<<std::endl;
        std::cout<<" (4) Wettkampf"<<std::endl;
        std::cout<<" (0) Programm verlassen"<<std::endl;
        std::cout<<" Treffen Sie Ihre Wahl ein: ";

        std::cin>>choice;
        switch(choice){

        case '1':
            laufen = true;
            char wahl1;
            std::cout<<std::endl;
            while(laufen){
                std::cout<<"------------ mySports Athleten -------"<<std::endl;
                std::cout<<" (a) Athlet anlegen"<<std::endl;
                std::cout<<" (b) Athlet zuorden"<<std::endl;
                std::cout<<" (c) Athlet(einzeln) anzeigen"<<std::endl;
                std::cout<<" (d) Athelete (alle) anzeigen"<<std::endl;
                std::cout<<" (e) Athelet loeschen"<<std::endl;
                std::cout<<" (x) zurueck zum Hauptmenue"<<std::endl;
                std::cout<<" Treffen Sie Ihre Wahl ein:";

                std::cin>>wahl1;
                switch(wahl1){
                case 'a':
                    std::cout<<"Name des Athlets eingeben: ";
                    std::cin>>name;
                    std::cout<<"Timer des Athlets eingeben: ";
                    std::cin>>time;
                    athletAnlegen(name, time);
                    break;

                case 'b':
                    int id;
                    std::cout<<"ID des Athlets eingeben: ";
                    std::cin>>id;
                    std::cout<<"Name des Trainers eingeben:";
                    std::cin>>name;
                    athletzuordnen(name, id);
                    break;

                case 'c':
                    athletAnzeigenEinzeln();
                    break;

                case 'd':
                    athletAnzeigenAlle();
                    break;

                case 'e':
                    athleLoeschen();
                    break;

                case 'x':
                    std::cout<<"Zurueck zum Hauptmenu"<<std::endl;
                    laufen = false;
                    break;

                default:
                    std::cout<<"Ungueltige Eingabe"<<std::endl;
                    break;

                }
            }
            break;

        case '2':
            laufen2 = true;
            char wahl2;
            std::cout<<std::endl;
            while(laufen2){
                std::cout<<"------ mySports - Trainer ------ "<<std::endl;
                std::cout<<" (a) Trainer anlegen"<<std::endl;
                std::cout<<" (b) Trainer zuorden"<<std::endl;
                std::cout<<" (c) Trainer(einzeln) anzeigen"<<std::endl;
                std::cout<<" (d) Trainer (alle) anzeigen"<<std::endl;
                std::cout<<" (e) Tainer loeschen"<<std::endl;
                std::cout<<" (f) Athleten trainieren"<<std::endl;
                std::cout<<" (x) zurueck zum Hauptmenue"<<std::endl;
                std::cout<<" Treffen Sie Ihre Wahl ein:";

                std::cin>>wahl2;
                switch(wahl2){

                case 'a':
                    std::cout<<"Name eingeben:";
                    std::cin>>name;

                    trainerAnlegen(name);
                    break;

                case 'b':
                    int id ;
                    std::cout<<"ID des Athlets eingeben: ";
                    std::cin>>id;
                    std::cout<<"Name des Trainers eingeben:";
                    std::cin>>name;
                    trainerzuordnen(name, id);
                    break;

                case 'c':
                    trainerAnzeigenEinzeln();
                    break;

                case 'd':
                    alleTrainerAnzeigen();
                    break;

                case 'e':
                    trainerLoeschen();
                    break;

                case 'f':
                    athletTrainieren();
                    break;

                case 'x':
                    std::cout<<"Zurueck zum Hauptmenu"<<std::endl;
                    laufen2 = false;
                    std::cout<<std::endl;
                    break;

                default:
                    std::cout<<"Ungueltige Eingabe"<<std::endl;
                    break;

                }
            }
            break;

        case '3':

            mysportLaden("mySports.txt");
            break;

        case '4':
            athletSortieren();
            break;

        case '0':
            std::cout<<"Programm verlassen"<<std::endl;
            running = false;
            break;

        default:
            std::cout<<"Ungueltige Eingabe"<<std::endl;
            break;

        }
    }
}
void mySports::athletzuordnen(std::string trainer_name, int id)
{
    Trainer* trainer = nullptr;
    for(auto a : trainermySport){
        if(a->getName() == trainer_name){
            trainer = a;
            break;
        }
    }
    if(trainer == nullptr){
        std::cout<<"Dieser Trainer existiert nicht"<<std::endl;
        return;
    }
    for(auto a : athelemySport){
        Runner* runner = dynamic_cast<Runner*>(a);
        Swimmer* swimmer = dynamic_cast<Swimmer*>(a);

        if(runner && runner->getId() == id && runner->getTrainer() == nullptr){
            runner->setTrainer(trainer);
            trainer->getAthleteListe().push_back(runner);
            for(auto a : trainer->getAthleteListe()){
                a->getName();
            }
            std::cout<<"Trainer erfolgreich zugeordnet"<<std::endl;
            return;
        }
        else if(swimmer && swimmer->getId() == id && swimmer->getTrainer() == nullptr){
            swimmer->setTrainer(trainer);
            trainer->getAthleteListe().push_back(swimmer);
            std::cout<<"Trainer erfolgreich zugeordnet"<<std::endl;
            return;
        }
    }
    std::cout<<"Athlet mit diesem ID ist schon zugeordnet"<<std::endl;
    return;
}

void mySports::trainerAnlegen(std::string name)
{
    Trainer* trainer = new Trainer(name);
    trainermySport.push_back(trainer);
    std::cout<<"Trainer erfolgreich angelegt"<<std::endl;
}

void mySports::athletAnzeigenEinzeln()
{
    int id ;
    std::cout<<"ID des Athlets eingeben:";
    std::cin>>id;

    for(auto a : athelemySport){
        if(a->getId() == id){
            a->print();
            break;
            return;
        }
    }
}

void mySports::athletAnzeigenAlle()
{
    if(athelemySport.empty()){
        std::cout<<"Kein Athlet angelegt. Vector ist leer"<<std::endl<<std::endl;
        return;
    }
    for(auto a : athelemySport){
        a->print();
    }
    std::cout<<std::endl;
}

void mySports::trainerzuordnen(std::string trainer_name, int id )
{

    Trainer* trainer = nullptr;
    for(auto a : trainermySport){
        if(a->getName() == trainer_name){
            trainer = a;
            break;
        }
    }
    if(trainer == nullptr){
        std::cout<<"Dieser Trainer existiert nicht"<<std::endl;
        return;
    }

    for(auto a : athelemySport){
        Runner* runner = dynamic_cast<Runner*>(a);
        Swimmer* swimmer = dynamic_cast<Swimmer*>(a);

        if(runner && runner->getId() == id && runner->getTrainer() == nullptr){
            runner->setTrainer(trainer);
            trainer->getAthleteListe().push_back(runner);
            for(auto a : trainer->getAthleteListe()){
                a->getName();
            }
            std::cout<<"Trainer erfolgreich zugeordnet"<<std::endl;
            return;
        }

        else if(swimmer && swimmer->getId() == id && swimmer->getTrainer() == nullptr){
            swimmer->setTrainer(trainer);
            trainer->getAthleteListe().push_back(swimmer);
            std::cout<<"Trainer erfolgreich zugeordnet"<<std::endl;
            return;
        }
    }
    std::cout<<"Athlet mit diesem ID ist schon zugeordnet"<<std::endl;
    return;
}

void mySports::trainerAnzeigenEinzeln()
{
    std::string name;
    std::cout<<"Name eingeben:";
    std::cin>>name;
    for(auto a : trainermySport){
        if(a->getName() == name){
            a->anzeigen();
            break;
            return;
        }
    }
}

void mySports::alleTrainerAnzeigen()
{
    if(trainermySport.empty()){
        std::cout<<"Kein Trainer angelegt. Vector ist leer"<<std::endl<<std::endl;
        return;
    }
    for(auto a : trainermySport){
        a->anzeigen();
    }
}

bool laden = false;
void mySports::mysportLaden(const std::string& pfad) {
    if(laden == true){
        std::cout<<"Datei ist schon geladen worden "<<std::endl<<std::endl;
        return;
    }
    std::ifstream datei(pfad);
    if (!datei) {
        throw std::runtime_error("Dateifehler beim Lesen");
    }
    std::string zeile;
    std::getline(datei, zeile);
    std::getline(datei, zeile);
    bool isswimmer = false;
    bool istrainer = false;

    while (std::getline(datei, zeile)) {
        std::stringstream ss(zeile);
        std::string name, id, time, license, type;
        ss >> name >> type;
        if(type == "Swimmer"){
            isswimmer = true;
        }
        else if(type == "Trainer"){
           istrainer = true;
           isswimmer = false;
        }

        if (name != "#" && isswimmer == false) {
            if (ss >> id >> time >> license) {
                try {
                    double time_ = std::stod(id);
                     Runner* runner = new Runner(name, time_);
                    athelemySport.push_back(runner);
                } catch (const std::invalid_argument&) {
                    std::cerr << "Fehler: Ungültige Zeit für " << name << std::endl;
                }
            }

        } else if (isswimmer && name != "#") {
            std::stringstream swimmer_ss(zeile);
            if (swimmer_ss >> name >> id >> time >> license) {
                try {
                    double time_ = std::stod(time);
                    Swimmer* swimmer = new Swimmer(name, time_);
                    athelemySport.push_back(swimmer);

                } catch (const std::invalid_argument&) {
                    std::cerr << "Fehler: Ungültige Zeit für " << name << std::endl;
                }
            }
        } else if (istrainer) {
            std::getline(datei, zeile);
            while(std::getline(datei, zeile)){
                std::stringstream trainer_ss(zeile);
                trainer_ss >> name >> license;
                trainerAnlegen(name);
                std::vector<int> athletID;
                int athlete_id;

                while (trainer_ss >> athlete_id) {
                    athletID.push_back(athlete_id);
                }

                for (int id : athletID) {
                    trainerzuordnen(name, id);
                }
            }
        }

    }

    datei.close();
    laden = true;
    std::cout << "Datei erfolgreich gelesen" << std::endl<<std::endl;
}

void mySports::athleLoeschen()
{
    int id;
    std::cout << "Geben Sie die ID des zu löschenden Athleten ein: ";
    std::cin>>id;

    for (auto it = athelemySport.begin(); it != athelemySport.end(); ++it) {
        Runner* runner = dynamic_cast<Runner*>(*it);
        Swimmer* swimmer = dynamic_cast<Swimmer*>(*it);
         Trainer* trainer = nullptr;

        if(swimmer && swimmer->getId() == id){
            std::cout<<"swimmer"<<std::endl;
            if(swimmer->getTrainer() == nullptr){
                delete *it;
                athelemySport.erase(it);
                std::cout << "Athlet in Mysport gelöscht.  Er hat kein Trainer" << std::endl;
                    return;
            }
            trainer = swimmer->getTrainer();
        }
        else if (runner && runner->getId() == id) {
            if(runner->getTrainer() == nullptr){
                    delete *it;
                    athelemySport.erase(it);
                    std::cout << "Athlet in Mysport gelöscht. Er hat kein Trainer" << std::endl;
                        return;
            }
            trainer = runner->getTrainer();
        }
        if (trainer) {
            std::vector<Athlete*>& athleteListe = trainer->getAthleteListe();
            for (auto it1 = athleteListe.begin(); it1 != athleteListe.end(); ++it1 ) {
                        if ((*it1)->getId() == id) {
                    //delete *it1;
                    athleteListe.erase(it1);
                    std::cout << "Athlet bei Trainer gelöscht" << std::endl;
                        delete *it;
                    athelemySport.erase(it);
                    std::cout << "Athlet in Mysport gelöscht" << std::endl;
                        return;
                }
            }
        }

    }

    std::cout << "Dieser Name existiert nicht." << std::endl;
    return;
}

void mySports::trainerLoeschen()
{
    int license;
    std::cout<<"License der zuloeschende Trainer eingeben: ";
    std::cin>>license;

    for(auto it = trainermySport.begin(); it != trainermySport.end(); ++it){

        if((*it)->getLicense() == license){
            for(auto a : athelemySport){
                Runner* runner = dynamic_cast<Runner*>(a);
                Swimmer* swimmer = dynamic_cast<Swimmer*>(a);
                if(runner && runner->getTrainer() == (*it)){
                        runner->setTrainer(nullptr);
                }
                else if(swimmer && swimmer->getTrainer() ==(*it)){
                        swimmer->setTrainer(nullptr);
                }
            }
            delete *it;
            trainermySport.erase(it);
            std::cout<<"Trainer erfolgreich geloeschht"<<std::endl;
            return;
        }

    }
    std::cout<<"Diese License existiert nicht"<<std::endl;
    return;
}

//mySports::~mySports()
//{
//    for(auto a : athelemySport){
//        delete a;
//    }

//    for(auto b : trainermySport){
//        delete b;
//    }
//}

void mySports::athletTrainieren()
{
    int license;
    double a = 0.97;
    double b = 1.01;
    std::random_device rd;
    std::mt19937 gen(rd());std::uniform_int_distribution<> distr(a, b);
    std::cout<<"License der Trainer eingeben:";
    std::cin>>license;
    double faktor = distr(gen);

    for(auto a : trainermySport){
        if(a->getLicense() == license){
            if(a->getAthleteListe().empty()){
                std::cout<<"Dieser Trainer hat kein Athlet"<<std::endl;
                return;
            }
            for(auto b : a->getAthleteListe()){
                Runner* runner = dynamic_cast<Runner*>(b);
                Swimmer* swimmer = dynamic_cast<Swimmer*>(b);

                if(runner){
                        runner->setTime(runner->getTime() * faktor);
                }
                else if(swimmer){
                        swimmer->setTime(swimmer->getTime() * faktor);
                }
            }
            std::cout<<"Training erfolgreich"<<std::endl;
            return;
        }
    }
    std::cout<<"Diese License existiert nicht"<<std::endl;
    return;
}

void mySports::athletSortieren()
{
    std::sort(athelemySport.begin(), athelemySport.end(),[](const auto& a, const auto& b){
        Runner* runner = dynamic_cast<Runner*>(a);
        Runner* runner2 = dynamic_cast<Runner*>(b);
        if(runner && runner2){

            return runner->getTime() < runner2->getTime();
        }

    });
    for(auto a : athelemySport){
        Runner* runner = dynamic_cast<Runner*>(a);
        if(runner){
            runner->print();
        }
    }
    std::cout<<"Runner erfolgreich sortiert"<<std::endl<<std::endl;
    std::cout<<"-----------------------------------------------------------"<<std::endl;

    std::sort(athelemySport.begin(), athelemySport.end(),[](const auto& a, const auto& b){
        Swimmer* swimmer = dynamic_cast<Swimmer*>(a);
       Swimmer* swimmer2 = dynamic_cast<Swimmer*>(b);
        if(swimmer && swimmer2){

            return swimmer->getTime() < swimmer2->getTime();
        }

    });
    for(auto a : athelemySport){
        Swimmer* swimmer = dynamic_cast<Swimmer*>(a);
        if(swimmer){
           swimmer->print();
        }
    }

     std::cout<<"Swimmer erfolgreich sortiert"<<std::endl<<std::endl;

}





