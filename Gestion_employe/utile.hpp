#ifndef __UTILE__
#define __UTILE__

    #include<string>
    bool checkValideInput();
    bool verifierNumeroNigerInternational(const std::string& numero);
    bool verifierDateNaissance(const std::string& dateNaissance);
    bool dateNaissanceValide(const std::string& date);
    int calculerAge(std::string dateDeNaissance);
    int genererMatricule(int depart,int numero);
    int recupererNum(int mat);

#endif /*__UTILE__*/