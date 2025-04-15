#include "joueur.hpp"

using namespace std;

Joueur::Joueur(SacDeLettres& sac) {
    int i = 0;
    while (i < 7 && !sac.sac.empty()) {
        lettres.push_back(sac.piocher());
        i++;
    }
}

void Joueur::afficherLettres()  {
    cout << "Lettres du joueur : ";
    for (char lettre : lettres) {
        cout << lettre << " ";
    }
    cout << endl;
}


