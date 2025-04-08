#include "board.hpp"
#include "SacDeLettres.hpp"
#include "joueur.hpp"
#include "gaddag.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include <cassert>
#include <vector>
#include <string>
using namespace std;

int main() {
    Board b;
    SacDeLettres sac;
    Gaddag g;
    
    // Charger le dictionnaire
    g.dictionnaire();

    // Vérification de la présence du mot "ABACA" dans le dictionnaire
    assert(g.search("ABACA") == true);

    // Générer les mots possibles à partir des lettres du sac
    vector<string> motsPossibles = g.genererMotsPossibles(sac);

    // Initialisation des variables pour le meilleur mot et son score
    string meilleurMot;
    int meilleurScore = 0;

    // Parcours du vecteur des mots possibles
    for (const auto& mot : motsPossibles) {
        int score = 0;
        // Calcul du score pour le mot
        for (char c : mot) {
            score += sac.obtenirPoints(c);  // Utilise la méthode obtenirPoints pour chaque lettre
        }

        // Si le score du mot est supérieur à celui du meilleur mot précédent, on le met à jour
        if (score > meilleurScore) {
            meilleurMot = mot;
            meilleurScore = score;
        }
        
    }
    cout<<endl;
    cout<<"le meilleur mot parmi les piocher est  "<<meilleurMot<<endl;
    cout<<"Le score du mot est  "<<meilleurScore<<endl;
    // Placer ce mot sur le plateau
    b.placerMot(meilleurMot, 7, 7, true); // Placer horizontalement à partir de (7, 7)

    // Afficher le plateau après avoir placé le mot
    cout << b << endl;

    // Affichage du projet dans un format prédéfini
    stringstream ss;
    ss << "..............." << endl;
    ss << "..............." << endl;
    ss << "..............." << endl;
    ss << "..............." << endl;
    ss << "..............." << endl;
    ss << "..............." << endl;
    ss << "..............." << endl;
    ss << "....PROJET....." << endl;
    ss << ".......O......." << endl;
    ss << ".......U......." << endl;
    ss << ".......E......." << endl;
    ss << ".......U......." << endl;
    ss << ".....SCRABBLE.." << endl;
    ss << "..............." << endl;
    ss << "..............." << endl;

    // Charger et afficher le plateau avec les nouveaux changements
    b.load(ss);
    cout << b << endl;

    return 0;
}
