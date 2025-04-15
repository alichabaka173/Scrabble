/*

#include "board.hpp"
#include "sac_lettres.hpp"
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
    // Plateau de jeu : celui où les mots trouvés sont cumulés
    Board plateauJeu;
    // Plateau décoratif (affiché séparément)
    Board plateauDecoratif;
    
    SacDeLettres sac;
    Gaddag g;
    
    // Charger le dictionnaire dans le GADDAG
    g.dictionnaire();

    // Vérifier que le dictionnaire contient bien un mot test (par exemple "ABACA")
    assert(g.search("ABACA") == true);

    // ===== Charger le plateau de jeu existant (s'il existe) =====
    {
        ifstream in("plateau_jeu.txt");
        if (in) {
            plateauJeu.load(in);
            in.close();
        } else {
            cout << "Aucun plateau sauvegardé n'a été trouvé, démarrage d'une nouvelle partie." << endl;
        }
    }

    // ===== Générer les mots possibles à partir des 7 lettres piochées =====
    vector<string> motsPossibles = g.genererMotsPossibles(sac);

    // ===== Sélection du meilleur mot (celui avec le plus de points) =====
    string meilleurMot;
    int meilleurScore = 0;
    for (const auto& mot : motsPossibles) {
        int score = 0;
        for (char c : mot) {
            score += sac.obtenirPoints(c);
        }
        if (score > meilleurScore) {
            meilleurScore = score;
            meilleurMot = mot;
        }
    }

    cout << "\nLe meilleur mot trouvé est : " << meilleurMot << endl;
    cout << "Son score est : " << meilleurScore << endl;

    // ===== Placer le nouveau mot sur le plateau de jeu =====
    // Pour éviter d'écraser un mot déjà placé, nous recherchons
    // une ligne libre. Ici, nous itérons sur les lignes pour trouver
    // la première ligne qui ne comporte aucune lettre.
    int lignePourPlacement = -1;
    for (int l = 0; l < 15; ++l) {
        bool ligneVide = true;
        for (int c = 0; c < 15; ++c) {
            if (plateauJeu(l, c).letter != 0) {
                ligneVide = false;
                break;
            }
        }
        if (ligneVide) {
            lignePourPlacement = l;
            break;
        }
    }
    // Si aucune ligne n'est libre, on peut choisir une position par défaut
    if (lignePourPlacement == -1) {
        lignePourPlacement = 0;
    }
    // Placer le mot en commençant à la colonne 0 (ou décaler pour le centrer)
    plateauJeu.placerMot(meilleurMot, lignePourPlacement, 0, true); // placement horizontal

    // Sauvegarder le plateau de jeu mis à jour pour la prochaine exécution
    {
        ofstream out("plateau_jeu.txt");
        plateauJeu.save(out);
        out.close();
    }

    // ===== Afficher le plateau de jeu (avec tous les mots cumulés) =====
    cout << "\nPlateau de jeu :" << endl;
    cout << plateauJeu << endl;

    // ===== Préparer et afficher le plateau décoratif =====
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
    
    plateauDecoratif.load(ss);

    cout << "\nPlateau décoratif :" << endl;
    cout << plateauDecoratif << endl;

    return 0;
}
*/

#include "board.hpp"
#include "sac_lettres.hpp"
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
    Joueur joueur(sac);
    
    // Charger le dictionnaire
    g.dictionnaire();

    // Afficher les lettres piochées par le joueur
    joueur.afficherLettres();

    // Vérification de la présence du mot "ABACA" dans le dictionnaire
    assert(g.search("ABACA") == true);

    // Générer les mots possibles à partir des lettres du sac
    vector<string> motsPossibles = g.genererMotsPossibles(joueur.lettres);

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

