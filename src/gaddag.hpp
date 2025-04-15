#ifndef GADDAG_HPP
#define GADDAG_HPP

#include <map>
#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "sac_lettres.hpp"
#include "joueur.hpp"

using namespace std;

// Structure de Node
struct Node {
    bool terminal;                           
    map<char, Node*> children;         

    Node();                                  
};

// Structure de Gaddag
struct Gaddag {
    Node* racine;                            
    Gaddag();                                

    void inserer(string mot);   
    // void afficherMap(Node* node); 

    void dictionnaire();
    // void inserer1(string mot);
        
    bool search(string mot);

    // vector<string> genererMotsPossibles(SacDeLettres& sac);
    vector<string> genererMotsPossibles(const vector<char>& lettresJoueur);
};


#endif
