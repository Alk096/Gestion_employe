#include<iostream>
#include<regex>
#include<limits>
#include <ctime>
#include <sstream>
#include<iomanip>
#include"utile.hpp"
using namespace std;
bool checkValideInput()
{
    bool valideInput;
    valideInput = !std::cin.fail();
    if (!valideInput)
    {
        cout << "Veuillez entrez un nombre valide.\n";
        cin.clear();
        cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
        return false;
    }
    return true;
}

bool verifierNumeroNigerInternational(const std::string& numero) {
    if (numero.substr(0, 4) != "+227") {
        std::cerr << "Erreur : Le numero doit commencer par l'indicatif +227." << std::endl;
        return false;
    }
    if (numero.length() != 12) {
        std::cerr << "Erreur : Le numero doit contenir exactement 12 caractères." << std::endl;
        return false;
    }
    if (!std::all_of(numero.begin() + 4, numero.end(), ::isdigit)) {
        std::cerr << "Erreur : Les caractères apres l'indicatif doivent être des chiffres." << std::endl;
        return false;
    }
    std::regex regexPrefixes("^(9[0-9]|8[0-9]|7[0-9]|20|21)");
    std::string localPart = numero.substr(4, 8);
    if (!std::regex_match(localPart, regexPrefixes)) {
        std::cerr << "Erreur : Le numero n\'appartient pas au Niger ou a un prefixe invalide." << std::endl;
        return false;
    }
    return true;
}

bool verifierDateNaissance(const std::string& dateNaissance) {
    regex datePattern("\\d{2}/\\d{2}/\\d{4}");
    return regex_match(dateNaissance, datePattern);
}


bool dateNaissanceValide(const std::string& date) {
    int jourNaissance, moisNaissance, anneeNaissance;
    sscanf(date.c_str(), "%d/%d/%d", &jourNaissance, &moisNaissance, &anneeNaissance);

    time_t t = std::time(nullptr);
    std::tm currentTime = *std::localtime(&t);
    int currentYear = currentTime.tm_year + 1900;

    if (anneeNaissance > currentYear || moisNaissance < 1 || moisNaissance > 12 || jourNaissance < 1 || jourNaissance > 31) {
        std::cerr << "Erreur: Date invalide." << std::endl;
        return false;
    }

    if (moisNaissance == 2 && ((anneeNaissance % 4 == 0 && anneeNaissance % 100 != 0) || (anneeNaissance % 400 == 0))) {
        if (jourNaissance > 29) {
            std::cerr << "Erreur: Février ne peut avoir plus de 29 jours." << std::endl;
            return false;
        }
    } else if (moisNaissance == 2 && jourNaissance > 28) {
        std::cerr << "Erreur: Février ne peut avoir plus de 28 jours." << std::endl;
        return false;
    }

    if ((moisNaissance == 4 || moisNaissance == 6 || moisNaissance == 9 || moisNaissance == 11) && jourNaissance > 30) {
        std::cerr << "Erreur: Ce mois ne peut avoir plus de 30 jours." << std::endl;
        return false;
    }
    return true;
}

int calculerAge(std::string dateDeNaissance) {
    time_t t = std::time(nullptr);
    tm currentTime = *std::localtime(&t);
    int anneeCourant = currentTime.tm_year + 1900;
    int moisCourant = currentTime.tm_mon + 1;
    int jourCourant = currentTime.tm_mday;

    int jourNaissance, moisNaissance, anneeNaissance;
    sscanf(dateDeNaissance.c_str(), "%d/%d/%d", &jourNaissance, &moisNaissance, &anneeNaissance);
    if (anneeNaissance < 100) {
        anneeNaissance += (anneeNaissance <= anneeCourant % 100) ? 2000 : 1900;
    }

    int age = anneeCourant - anneeNaissance;

    if (moisCourant < moisNaissance || (moisCourant == moisNaissance && jourCourant < jourNaissance)) {
        age--;
    }

    return age;
}


int genererMatricule(int depart,int numero) {
    time_t t = std::time(nullptr);
    tm currentTime = *std::localtime(&t);
    int anneeRecrutement = currentTime.tm_year + 1900;

    std::ostringstream id;
    id << std::setw(2) << std::setfill('0') << anneeRecrutement % 100
        << std::setw(2) << std::setfill('0') << depart
        << std::setw(3) << std::setfill('0') << numero;
    return stoi(id.str());
}

int recupererNum(int mat){
    return mat % 1000;
}

