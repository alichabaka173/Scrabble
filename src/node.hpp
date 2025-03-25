#ifndef NODE_HPP
#define NODE_HPP

#include <map>
#include <string>

using namespace std;

class Node {
public:
    bool isTerminal; // Indique si le nœud est terminal
    map<char, Node*> children; // Enfants du nœud

    Node();
};

#endif // NODE_HPP