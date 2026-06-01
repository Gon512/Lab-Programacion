#include "turtlec.h"
void koch(Turtle *t,int l,int n){
	if(n==0){
		turtleForward(t,l);
		return;}
koch(t,l/3,n-1);
turtleLeft(t,60);
koch(t,l/3,n-1);
turtleRight(t,120);
koch(t,l/3,n-1);
turtleLeft(t,60);
koch(t,l/3,n-1);}
void copo(Turtle *t){
	for(int i=0;i<3;i++)
		koch(t,180,3);
	turtleRight(t,120);}

int main(){
	turtleRun(copo,1600,1600,"copo");
	return 0;}
