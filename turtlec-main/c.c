#include "turtlec.h"
void c(Turtle *t,int l, int level){
	if(level==0){
		turtleForward(t,l);
	return;}
	
	c(t,l/3,level-1);
	turtleLeft(t,60);
	c(t,l/3,level-1);
	turtleRight(t,120);
	c(t,l/3,level-1);
	turtleLeft(t,60);
	c(t,l/3,level-1);}
void a(Turtle *t){
	for(int i=0;i<3;i++){
		
	c(t,180,3);
	turtleRight(t,120);}}
int main(){
	turtleRun(a,800,800,"triangulo");
		return 0;}

