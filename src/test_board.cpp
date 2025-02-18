#include "board.hpp"
#include "SacDeLettres.hpp"
#include <iostream>
#include <sstream>

int main() {
  Board b ;
  SacDeLettres s;
  //cout<<s.sac[15];
  cout<<endl;
  s.afficherSac();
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
