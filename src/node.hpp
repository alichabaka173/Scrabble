
ifndef Node_H
#define Node_H

#include <map>
#include <string>



struct Node {
    bool isTerminal; // Indique si le nœud est terminal
    map<char, Node*> children; // Enfants du nœud

    Node();
};

#endif