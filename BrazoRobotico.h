#include <iostream>
using namespace std;

class BrazoRobotico{
  private:
    
    double x, y, z;
    bool sujeto;

  public:
    BrazoRobotico(double x_, double y_, double z_, bool sujeto_);

    double getX();
    double getY();
    double getZ();
    bool getSujeto();
    
    void coger();    
    void soltar();
    void mover(double newX, double newY, double newZ);

};


