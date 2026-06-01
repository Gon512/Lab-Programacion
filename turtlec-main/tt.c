#include "turtlec.h"
void triangulo(Turtle *t, float l){
	for (int i=0;i<3;i++){
		turtleForward(t,l);
		turtleLeft(t,120.0f);}}
void tt(Turtle *t,int len,int n){
	if(n==0){
		triangulo(t,len);
	return;}
tt(t,len/2,n-1);
turtleForward(t,len/2);
tt(t,len/2,n-1);
turtleBackward(t,len/2);
turtleLeft(t,60);
turtleForward(t,len/2);
turtleRight(t,60);
tt(t,len/2,n-1);
turtleLeft(t,60);
turtleBackward(t,len/2);
turtleRight(t,60);
}
void di(Turtle *t){
	tt(t,800,4);
	return;}

int main(){
	turtleRun(di,1600,1600,"triangulo");
	return 0;}
