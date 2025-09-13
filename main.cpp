#include <iostream>
#include "BrazoRobotico.h"
using namespace std;

int main(){ 

  BrazoRobotico brazo(0, 0, 0, false);

  cout << "Posición inicial: ("
       << brazo.getX() << ", "
       << brazo.getY() << ", "
       << brazo.getZ() << ")\n";

  brazo.mover(1, 3.5, -4);
  cout << "Nueva posición: ("
       << brazo.getX() << ", "
       << brazo.getY() << ", "
       << brazo.getZ() << ")\n";

  brazo.coger();
  cout << "¿Está sujetando algo?: " << (brazo.getSujeto() ? "Sí" : "No") << endl;

  brazo.soltar();
  cout << "¿Está sujetando algo?: " << (brazo.getSujeto() ? "Sí" : "No") << endl;

  return 0;
}
