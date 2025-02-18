#include <iostream>
#include <vector>
#include <map>
#include <cstdlib>
#include <ctime>
#include <utility> 
#include "SacDeLettres.hpp"
using namespace std;

    

    // Constructeur : Remplit le sac avec les lettres selon leur quantité
    SacDeLettres::SacDeLettres() {
        lettres = {
            {'A', 9}, {'B', 2}, {'C', 2}, {'D', 3}, {'E', 15}, {'F', 2}, {'G', 2}, {'H', 2}, {'I', 8}, {'J', 1}, {'K', 1}, {'L', 5}, {'M', 3},
            {'N', 6}, {'O', 6}, {'P', 2}, {'Q', 1}, {'R', 6}, {'S', 6}, {'T', 6}, {'U', 6}, {'V', 2}, {'W', 1}, {'X', 1}, {'Y', 1}, {'Z', 1}
        };
          int i;
          char lettre;
          for (const auto& pair : lettres) {
            char lettre = pair.first;
            int quantite = pair.second;
            for (i = 0; i < quantite; ++i) {
                sac.push_back(lettre); //ajouter quantité fois une lettre
            }
        }
        
        srand(time(nullptr)); //initialisation du générateur aléatoire
    
    }



    void SacDeLettres::afficherSac() {
        cout << "Le sac complet  ";
        for (char lettre : sac) {
            cout << lettre << " ";
        }
        cout<<endl;
    }

char SacDeLettres::piocher(){
    if(sac.empty()==true){
        cout<<"Le sac est vide!";
        cout<<endl;
        return -1;
    }
    int index = rand() % sac.size(); 
    char lettre = sac[index]; //index de la lettre de 0 à 8 la lettre A par exemple.
    sac.erase(sac.begin() + index); //supprimer la lettre ajuste le sac taille et décale vers la gauche.
    return lettre;
}

int SacDeLettres::obtenirPoints(char lettre) {
    switch (lettre) {
        case 'A': case 'E': case 'I': case 'N': case 'O': case 'R': case 'S': case 'T': case 'U':
            return 1;
        case 'D': case 'G': case 'M':
            return 2;
        case 'B': case 'C': case 'P':
            return 3;
        case 'F': case 'H': case 'V':
            return 4;
        case 'J': case 'Q':
            return 8;
        case 'K': case 'W': case 'X': case 'Y': case 'Z':
            return 10;
        default:
            return 0;  
    }
}

    
