#include "joueur.hpp"

using namespace std;

// constructeur qui remplit la main du joueur
Joueur::Joueur(SacDeLettres& sac) {
    int i = 0;
    while (i < 7 && !sac.sac.empty()) {
        lettres.push_back(sac.piocher());
        i++;
    }
}

// afficher les lettres du joueur
void Joueur::afficherLettres()  {
    cout << "Lettres du joueur : ";
    for (char lettre : lettres) {
        cout << lettre << " ";
    }
    cout << endl;
}


