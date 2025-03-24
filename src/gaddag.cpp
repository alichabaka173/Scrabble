#include "gaddag.hpp"

// Constructeur de Node
Node::Node() {
    terminal = false;                        // Initialisation du terminal à false
}

// Constructeur de Gaddag
Gaddag::Gaddag() {
    racine = new Node();                     // Initialisation de la racine avec un nouveau Node
}

// Fonction pour insérer un mot
void Gaddag::inserer( std::string mot) {
    Node* current = racine;                  // Commencer à la racine
    for (size_t i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si le nœud n'existe pas
            current->children[mot[i]] = new Node(); // Créer le nœud
        }
        current = current->children[mot[i]]; // Avancer au nœud suivant
    }
    current->terminal = true;                // Marquer le dernier nœud comme terminal
}

// Fonction pour rechercher un mot
bool Gaddag::search( std::string mot) {
    Node* current = racine;                  // Commencer à la racine
    for (size_t i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si le caractère n'existe pas
            return false;                    // Le mot n'est pas dans l'arbre
        }
        current = current->children[mot[i]]; // Avancer au nœud suivant
    }
    return current->terminal;                // Vérifier si le dernier nœud est terminal
}
