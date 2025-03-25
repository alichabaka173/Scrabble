#include "gaddag.hpp"

// Constructeur de Node
Node::Node() {
    terminal = false;                        
}
<<<<<<< HEAD
=======

>>>>>>> 28e990f978a4f64a2b6f6eba1f22b4f6c890ce84
// Constructeur de Gaddag
Gaddag::Gaddag() {
    racine = new Node();                     
}

// Fonction pour insérer un mot
<<<<<<< HEAD
void Gaddag::inserer( string mot) {
=======
void Gaddag::inserer(std::string mot) {
>>>>>>> 28e990f978a4f64a2b6f6eba1f22b4f6c890ce84
    Node* current = racine;                  
    for (int i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si la lettre n'est pas dans l'arbre
            current->children[mot[i]] = new Node();
        }
        current = current->children[mot[i]]; 
    }
    current->terminal = true;                // Marquer le dernier nœud comme terminal
}


// Fonction pour rechercher un mot
bool Gaddag::search( string mot) {
    Node* current = racine;                  
    for (int i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si le caractère n'est pas dans l'arbre
            return false;                    
        }
        current = current->children[mot[i]]; 
    }
    return current->terminal;                // Vérifier si le dernier nœud est terminal
}






/*void Gaddag::afficherMap(Node* node) {
    if (node == nullptr) return;

    cout << "Contenu de la map children :\n";
    for (const auto& pair : node->children) {
        cout << "Clé (char) : " << pair.first 
                  << " -> Valeur (adresse du Node) : " << pair.second << endl;
    }
}
*/


void Gaddag::dictionnaire() {
    ifstream fichier("dico.txt"); // Ouvre le fichier
    string ligne;

    if (fichier.is_open()) {
        while (getline(fichier, ligne)) { 
            inserer(ligne);  // Insère chaque mot dans le Gaddag
            
        }
        fichier.close(); // Fermer le fichier après lecture
    } else {
        cout << "Erreur : Impossible de lire le fichier." << endl;
    }
}


void Gaddag::inserer1(string mot) {
    for (size_t i = 0; i < mot.size(); ++i) {
        string prefixeInverse = mot.substr(0, i);
        reverse(prefixeInverse.begin(), prefixeInverse.end()); 
        string gaddagMot = prefixeInverse + "+" + mot.substr(i);

        
        inserer(gaddagMot);
    }
}

