#include "Joueur.hpp"
using namespace std;

Joueur::Joueur(SacDeLettres& sac) {
    int i=0;
    while (i< 7 && !sac.estVide()) {
        lettres.push_back(sac.piocher());
         i++;
    }
}

void Joueur::afficherLettres() const {
    std::cout << "Lettres du joueur : ";
    for (char lettre : lettres) {
        std::cout << lettre << " ";
    }
    std::cout << std::endl;
}


