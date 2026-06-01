#include "turtlec.h"
void koch(Turtle *t, int length, int level){
	if (level==0){
		turtleForward(t,length);
		return;}
	koch(t,length/2.0f,level-1);
	turtleLeft(t,60.0f);
	koch(t,length/2.0f,level-1);
	turtleRight(t,60.0f);}
void arbol(Turtle *t, int length, int level){
	for (int i=0;i<3;i++){
		koch(t,length,level);
		turtleForward(t,120.0f);}}
int main(void){
int a=arbol(t,200,4);
	turtleRun(a,800,800,"arbol");}

