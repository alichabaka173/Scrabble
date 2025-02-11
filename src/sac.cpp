#include <iostream>
#include <vector>
#include <unordered_map>
#include <cstdlib>
#include <ctime>

struct SacDeLettres {
    std::vector<char> sac; // Liste pondérée des lettres
    std::unordered_map<char, int> lettres;

    // Constructeur : Remplit le sac avec les lettres selon leur quantité
    SacDeLettres() {
        lettres = {
            {'A', 9}, {'B', 2}, {'C', 2}, {'D', 3}, {'E', 15}, {'F', 2}, {'G', 2}, {'H', 2}, {'I', 8}, {'J', 1}, {'K', 1}, {'L', 5}, {'M', 3},
            {'N', 6}, {'O', 6}, {'P', 2}, {'Q', 1}, {'R', 6}, {'S', 6}, {'T', 6}, {'U', 6}, {'V', 2}, {'W', 1}, {'X', 1}, {'Y', 1}, {'Z', 1}
        };

        for (char lettre = 'A'; lettre <= 'Z'; ++lettre) {
            if (lettres.find(lettre) != lettres.end()) {
                int quantite = lettres[lettre]
                for (int i = 0; i < quantite ++i) {
                    sac.push_back(lettre);
                }
            }
        }

        std::srand(std::time(nullptr)); // Initialisation du générateur aléatoire
    
    }
}