#ifndef SACDELETTRES_H
#define SACDELETTRES_H
#include <vector>
#include <map>
#include <iostream>
using namespace std;
struct SacDeLettres
{
    

    vector<char> sac;
    map<char, int> lettres;
     

    
    SacDeLettres();
    void afficherSac();
    char piocher();
    int obtenirPoints(char lettre);
};

#endif
