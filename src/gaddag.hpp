#ifndef GADDAG_HPP
#define GADDAG_HPP

#include <map>
#include <string>

// Structure de Node
struct Node {
    bool terminal;                           
    std::map<char, Node*> children;         

    Node();                                  
};

// Structure de Gaddag
struct Gaddag {
    Node* racine;                            

    Gaddag();                                
    void inserer(std::string mot);    
    bool search(std::string mot);
};


#endif
