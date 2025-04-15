#include "gaddag.hpp"
#include <vector>
#include <set>
#include <algorithm>

using namespace std;

// Constructeur de Node
Node::Node() {
    terminal = false;                        
}

// Constructeur de Gaddag
Gaddag::Gaddag() {
    racine = new Node();                     
}

// Fonction pour insérer un mot
void Gaddag::inserer(string mot) {

    Node* current = racine;                  
    for (int i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si la lettre n'est pas dans l'arbre
            current->children[mot[i]] = new Node();
        }
        current = current->children[mot[i]]; 
    }
    current->terminal = true; // Marquer le dernier nœud comme terminal
}

// Fonction pour rechercher un mot
bool Gaddag::search(string mot) {
    Node* current = racine;                  
    for (int i = 0; i < mot.size(); ++i) {
        if (current->children.count(mot[i]) == 0) { // Si le caractère n'est pas dans l'arbre
            return false;                    
        }
        current = current->children[mot[i]]; 
    }
    return current->terminal; // Vérifier si le dernier nœud est terminal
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
    ifstream fichier("../src/dico.txt"); // Ouvre le fichier
    string ligne;

    if (fichier.is_open()) {
        while (getline(fichier, ligne)) { 
            inserer(ligne);  // Insère chaque mot dans le Gaddag
            // cout << ligne << endl;
        }
        fichier.close(); // Fermer le fichier après lecture
    } else {
        cout << "Erreur : Impossible de lire le fichier." << endl;
    }
}


/*void Gaddag::inserer1(string mot) {
    for (size_t i = 0; i < mot.size(); ++i) {
        string prefixeInverse = mot.substr(0, i);
        reverse(prefixeInverse.begin(), prefixeInverse.end()); 
        string gaddagMot = prefixeInverse + "+" + mot.substr(i);

        inserer(gaddagMot);
    }
}
*/


// vector<string> Gaddag::genererMotsPossibles(SacDeLettres& sac) {
//     vector<char> tirage;
    
//     // Piocher 7 lettres
//     for (int i = 0; i < 7; ++i) {
//         tirage.push_back(sac.piocher());
//     }

//     cout << "Lettres piochées : ";
//     for (char c : tirage) cout << c << " ";
//     cout << endl;

//     set<string> motsTrouvés;  // On utilise un set pour éviter les doublons

//     // Générer les permutations et tester chaque sous-mot
//     sort(tirage.begin(), tirage.end());

//     do {
//         for (int len = 2; len <= 7; ++len) {
//             string mot(tirage.begin(), tirage.begin() + len);
//             if (search(mot)) {
//                 motsTrouvés.insert(mot);
//             }
//         }
//     } while (next_permutation(tirage.begin(), tirage.end()));

//     // Transformer le set en vector à retourner
//     vector<string> resultat(motsTrouvés.begin(), motsTrouvés.end());
//     return resultat;
// }

vector<string> Gaddag::genererMotsPossibles(SacDeLettres& sac) {
    // Créer une instance de Joueur pour piocher 7 lettres
    Joueur joueur(sac);

    // Afficher les lettres du joueur
    cout << "Lettres du joueur : ";
    joueur.afficherLettres();

    set<string> motsTrouvés;  // Utiliser un set pour éviter les doublons

    // Générer les permutations et tester chaque sous-mot
    vector<char> tirage = joueur.lettres;  // Utiliser les lettres du joueur
    sort(tirage.begin(), tirage.end());

    do {
        for (int len = 2; len <= 7; ++len) {
            string mot(tirage.begin(), tirage.begin() + len);
            if (search(mot)) {
                motsTrouvés.insert(mot);
            }
        }
    } while (next_permutation(tirage.begin(), tirage.end()));

    // Convertir le set en vector pour le retourner
    vector<string> resultat(motsTrouvés.begin(), motsTrouvés.end());
    return resultat;
}