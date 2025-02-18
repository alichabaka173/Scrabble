
#ifndef JOUEUR_HPP
#define JOUEUR_HPP

#include <vector>
#include <iostream>
#include <map>
#include "SacDeLettres.hpp"
using namespace std;
 

struct Joueur {
    vector<char> lettres; // lettre du joueur

    Joueur(SacDeLettres& sac);  // Constructeur qui remplit la main du joueur
    void afficherLettres(); // Afficher les lettres du joueur
};

#endif
