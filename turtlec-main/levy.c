#include <math.h>
#include "turtlec.h"
void levy(Turtle *t, float len, int n){
	if(n==0){
		turtleForward(t,len);
		return;}
	turtleLeft(t,45);
	levy(t,len/sqrt(2),n-1);
	turtleRight(t,90);
	levy(t,len/sqrt(2),n-1);
	turtleLeft(t,45);}

void cl(Turtle *t){
	turtleSetSpeed(t,1200);
	turtlePenUp(t);
	turtleGoTo(t,400,500);
	turtlePenDown(t);
	levy(t,500,10);
	return;}
int main(){
	turtleRun(cl,1600,1600,"Curva de Levy");
	return 0;}
