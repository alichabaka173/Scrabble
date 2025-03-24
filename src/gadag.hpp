#ifndef gaddag_H
#define gaddag_H

#include <map>
#include <string>
#include "node.hpp"
using namespace std;


struct gaddag {
    Node* root;

    gaddag();
    ~gaddag();
    void insert(string word);
    bool search(string word);
    void clear(Node* node);
};

#endif
