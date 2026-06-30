#ifndef __DEP__
#define __DEP__
#include<iostream>
#include<list>
#include"employe.hpp"
class Departement
{
private:
    std::string nomDepartement;
    int Id;
    
    std::list<Employe> enseignants;
    Employe doyen;
    Employe chef_depart;
public:
    Departement() = default;
    Departement(std::string nomDepart,int IdDepart);
    
    std::string getNomDepartement() const;
    int getIdDepartement() const;
    std::string getFichierEnseignants() const;
    std::string getFichierDoyen() const;
    std::string getFichierCheDepartement() const;

    void enseignantDepuiFichier(Employe emp);
    void doyenDepuiFichier(Employe emp);
    void chefDepuiFichier(Employe emp);

    void setNomDepartement(std::string nouveauNom);
    void setIdDepartement(int nouveauId);

    void ajouterEmployer(std::string poste);
    void ajouterDoyChef(std::string poste);
    void afficherEnseignats() const;
    void afficherToutEmployer() const;
    void afficherUnEmployer() const;

    void suprimerUnEmp();

    void modifierDoy();
    void modifierChef();
    void modifierUnEnseignant();
    void afficher();

};

#endif /*__DEP__*/