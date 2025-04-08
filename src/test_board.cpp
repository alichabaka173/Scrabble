#include "board.hpp"
#include "SacDeLettres.hpp"
#include "joueur.hpp"
#include <iostream>
#include <fstream>
#include <sstream>
#include "gaddag.hpp"
#include <cassert>
using namespace std;

int main() {
  Board b ;
  
  Gaddag g;
g.dictionnaire();

assert(g.search("ABACA")==true);


















  //cout<<s.sac[15];
  std::cout<<endl;
  
  std::cout << b << std::endl ;

  std::stringstream ss ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "....PROJET....." << std::endl ;
  ss << ".......O......." << std::endl ;
  ss << ".......U......." << std::endl ;
  ss << ".......E......." << std::endl ;
  ss << ".......U......." << std::endl ;
  ss << ".....SCRABBLE.." << std::endl ;
  ss << "..............." << std::endl ;
  ss << "..............." << std::endl ;
  
  

  b.load(ss) ;

  std::cout << b << std::endl ;

  return 0 ;
}
