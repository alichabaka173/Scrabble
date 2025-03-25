#ifndef GADDAG_HPP
#define GADDAG_HPP

#include <map>
#include <string>
#include <iostream>
#include <fstream>
#include <string>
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

};


#endif
