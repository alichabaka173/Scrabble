#ifndef GADDAG_HPP
#define GADDAG_HPP

#include <map>
#include <string>

// Structure de Node
struct Node {
    bool terminal;                           // Indique si le nœud est terminal
    std::map<char, Node*> children;          // Enfants du nœud

    Node();                                  // Constructeur pour initialiser un Node
};

// Structure de Gaddag
struct Gaddag {
    Node* racine;                            // Racine de l'arbre

    Gaddag();                                // Constructeur pour initialiser l'arbre
    void inserer(std::string mot);    // Insère un mot dans l'arbre
    bool search( std::string mot);     // Recherche un mot dans l'arbre
};

#endif
