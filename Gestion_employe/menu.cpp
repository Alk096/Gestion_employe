#include"menu.hpp"
using namespace std;

void menuPrincipale(){
    cout<<"|------------------***Menu Principale***------------------|"<<endl;
    cout<<"|---------------------------------------------------------|"<<endl;
    cout<<"| 1. Departement                                          |"<<endl;
    cout<<"| 2. Employes                                             |"<<endl;
    cout<<"| 3. Restaurer                                            |"<<endl;
    cout<<"| 4. Quitter le programe                                  |"<<endl;
    cout<<"|---------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuDepartement(){
    cout<<"|------------------***Menu Departement***------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Ajouter                                               |"<<endl;
    cout<<"| 2. Supprimer                                             |"<<endl;
    cout<<"| 3. Afficher un departement                               |"<<endl;
    cout<<"| 4. Afficher tous les departements                        |"<<endl;
    cout<<"| 5. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";

}

// void menuSupDepartement(){
//     cout<<"|----------------***Suppression Departement***-------------|"<<endl;
//     cout<<"|----------------------------------------------------------|"<<endl;
//     cout<<"| 1. Supprimer employe                                     |"<<endl;
//     cout<<"| 2. Orientation                                           |"<<endl;
//     cout<<"| 3. Supprimer et Orienter                                 |"<<endl;
//     cout<<"| 4. Retour                                                |"<<endl;
//     cout<<"|----------------------------------------------------------|"<<endl;
//     cout<<"Choix : ";
// }

void menuEmploye(){
    cout<<"|--------------------***Menu Employe***--------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Ajouter employe                                       |"<<endl;
    cout<<"| 2. Supprimer employe                                     |"<<endl;
    cout<<"| 3. Modifier employe                                      |"<<endl;
    cout<<"| 4. Afficher un employe                                   |"<<endl;
    cout<<"| 5. Afficher tous les employes                            |"<<endl;
    cout<<"| 6. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuAjouter(){
    cout<<"|-------------------***Menu d\'Ajout***--------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Direction Principale                                  |"<<endl;
    cout<<"| 2. Departement Academique                                |"<<endl;
    cout<<"| 3. Personnel Technique                                   |"<<endl;
    cout<<"| 4. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void  menuAjoutDirectionPrincipale(){
    cout<<"|----------------***Direction Principale***---------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. President                                             |"<<endl;
    cout<<"| 2. Recteur                                               |"<<endl;
    cout<<"| 3. Vice-Recteur                                          |"<<endl;
    cout<<"| 4. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : "; 
}

void menudepartacademique(){
    cout<<"|----------------***Personnel Technique***-----------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Doyen                                                 |"<<endl;
    cout<<"| 2. Chef de partement                                     |"<<endl;
    cout<<"| 3. Enseignant                                            |"<<endl;
    cout<<"| 4. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuPersonnelTechnique(){
    cout<<"|----------------***Personnel Technique***-----------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Technicien                                            |"<<endl;
    cout<<"| 2. Jardinier                                             |"<<endl;
    cout<<"| 3. Securite                                              |"<<endl;
    cout<<"| 4. Nettoyage                                             |"<<endl;
    cout<<"| 5. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuModifier(){
    cout<<"|------------------***Modifier Employe***------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Modifier donnees personnellles                        |"<<endl;
    cout<<"| 2. Modifier donnees professionnelles                     |"<<endl;
    cout<<"| 3. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuDonneePerso(){
    cout<<"|----------------***Donnees Personnelles***----------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Nom et prenom                                         |"<<endl;
    cout<<"| 2. Adresse                                               |"<<endl;
    cout<<"| 3. Numero de telephone                                   |"<<endl;
    cout<<"| 4. Date de naissance                                     |"<<endl;
    cout<<"| 5. Nationnalite                                          |"<<endl;
    cout<<"| 6. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuDonneePro(){
    cout<<"|--------------***Donnees Professionnelles***--------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Augmentation de salaire                               |"<<endl;
    cout<<"| 2. Diminution de salaire                                 |"<<endl;
    cout<<"| 3. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuUsers(){
    cout<<"|-----------------***Menu Restauration***------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Ajouter utulisateur                                   |"<<endl;
    cout<<"| 2. Suprimer utulisateur                                  |"<<endl;
    cout<<"| 3. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuConfirmation(std::string message){
    cout<<"|------***"<<message<<"***-------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Oui                                                   |"<<endl;
    cout<<"| 2. Non                                                   |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuPersonnelleAcade(){
    cout<<"|----------------------***Afficher***----------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. Le Doyen                                              |"<<endl;
    cout<<"| 2. Le Chef                                               |"<<endl;
    cout<<"| 3. Un Enseignant                                         |"<<endl;
    cout<<"| 4. Retour                                                |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}

void menuModifPersonnelle(){
    cout<<"|----------------------***Modifier***----------------------|"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"| 1. President                                             |"<<endl;
    cout<<"| 2. Recteur                                               |"<<endl;
    cout<<"| 3. Vice-recteur                                          |"<<endl;
    cout<<"| 4. Doyen                                                 |"<<endl;
    cout<<"| 5. Chef de departement                                   |"<<endl;
    cout<<"| 6. Enseignant                                           |"<<endl;
    cout<<"| 7. Personnelle technique                                |"<<endl;
    cout<<"| 8. Retour                                               |"<<endl;
    cout<<"|----------------------------------------------------------|"<<endl;
    cout<<"Choix : ";
}