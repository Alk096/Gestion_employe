#ifndef __ENTRE__
#define __ENTRE__
#include<iostream>
#include"departement.hpp"
class Entreprise
{
private:
    std::string nom;
    Employe President;
    Employe recteur;
    Employe vice_recteur;
    std::list<Employe> liste_personnelle;
    std::list<Departement> liste_departement;
public:
    Entreprise() = default;
    Entreprise(std::string n);
    
    void ajoutDepartement();
    void ajoutChef();
    void ajoutDoyen();
    void ajoutEnseignant();
    void ajoutPersonnelle(std::string poste);

    void suprimerDepart();
    void afficherUndepartemen();
    void afficherToutdepartemen();
    void setNom(std::string n);

    void ajouterEmp(std::string poste);
    
    std::string getFichierPresident();
    std::string getFichierReceur();
    std::string getFichierVice();
    std::string getFichierPersonnelle();
    std::string getNom();

    void afficherEmp(std::string poste);
    std::string getFichierEntreprise();
};
#endif /*__ENTRE__*/