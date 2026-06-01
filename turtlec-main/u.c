#include "turtlec.h"
#include <math.h>
 void rama ( Turtle * t , float len , int n) {
 if(n == 0 || len < 5)
 return;
 turtleForward ( t , len ) ;
 turtleLeft ( t , 30) ;
 rama ( t , len * 0.7 , n - 1) ;

 turtleRight ( t , 60) ;

 rama ( t , len * 0.7 , n - 1) ;
 turtleLeft ( t , 30) ;
 rama ( t , len * 0.7 , n - 1) ;
 turtleBackward(t,len);}
 void arbol(Turtle *t){
	 turtleSetSpeed(t,1000000);
	 turtleLeft(t,90);
	 rama(t,200,4);
	 return;}
 int main(){
	 turtleRun(arbol,1600,1600,"Arbol");
	 return 0;}
