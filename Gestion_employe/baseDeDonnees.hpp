#ifndef __BASE__
#define __BASE__
#include"employe.hpp"
#include "departement.hpp"
void sauvegarderEmploye(Employe employe,std::string nomFichier);
void sauvegarderEmployeModif(Employe employe,std::string nomFichier);
void sauvegarderListEnseignant(std::list <Employe> listeEmploye,std::string nomFichier);
int numDuDernierEmploye(std::string nomFichier);
void chargerEnseignat(Departement &departe);
void chargerDoyen(Departement &departe);
void chargerChef(Departement &departe);
void sauvegarderDepartement(Departement departement,std::string nomFichier);
void sauvegaderListDepart(std::list<Departement> departement,std::string nomFichier);
#endif /*__BASE__*/