#include <iostream>
#include "BrazoRobotico.h"

BrazoRobotico::BrazoRobotico(double x_, double y_, double z_, bool sujeto_){
  
  x = x_;
  y = y_;
  z = z_;
  sujeto = sujeto_;

}

double BrazoRobotico::getX(){ return x; }
double BrazoRobotico::getY(){ return y; }
double BrazoRobotico::getZ(){ return z; }
bool BrazoRobotico::getSujeto(){ return sujeto; }

void BrazoRobotico::coger(){ sujeto = true; }
void BrazoRobotico::soltar(){ sujeto = false; }
void BrazoRobotico::mover(double newX, double newY, double newZ){

  x = newX;
  y = newY;
  z = newZ;
  
}

