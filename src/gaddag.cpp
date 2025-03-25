#include "gaddag.hpp"

// Constructeur de Node
Node::Node() {
    terminal = false;                        
}

// Constructeur de Gaddag
Gaddag::Gaddag() {
    racine = new Node();                     
}

// Fonction pour insérer un mot
void Gaddag::inserer(std::string mot) {
    Node* current = racine;                  
    for (size_t i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si le nœud n'existe pas
            current->children[mot[i]] = new Node(); // Créer le nœud
        }
        current = current->children[mot[i]]; 
    }
    current->terminal = true;                // Marquer le dernier nœud comme terminal
}


// Fonction pour rechercher un mot
bool Gaddag::search( std::string mot) {
    Node* current = racine;                  
    for (size_t i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si le caractère n'est pas dans l'arbre
            return false;                    
        }
        current = current->children[mot[i]]; 
    }
    return current->terminal;                // Vérifier si le dernier nœud est terminal
}
