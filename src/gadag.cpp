#include "gadag.hpp"

gaddag::gaddag() {
    root = new Node();
}

~Gaddag::gaddag() {
    clear(root);//supprimer tous le gadag
}


