#include <iostream>
#include "BrazoRoborico.h"

BrazoRoborico::BrazoRoborico(double x_, double y_, double z_, bool sujeto_){
  
  x = x_;
  y = y_;
  z = z_;
  sujeto = sujeto_;

}

double BrazoRoborico::getX(){ return x; }
double BrazoRoborico::getY(){ return y; }
double BrazoRoborico::getZ(){ return z; }
bool BrazoRoborico::getSujeto(){ return sujeto; }

void BrazoRoborico::coger(){ sujeto = true; }
void BrazoRoborico::soltar(){ sujeto = false; }
void BrazoRoborico::mover(double newX, double newY, double newZ){

  x = newX;
  y = newY;
  z = newZ;
  
}

