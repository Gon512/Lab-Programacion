#include "turtlec.h"
void rama(Turtle *t, int l, int level){
if(level==0)
return;
turtleForward(t,l);
turtleLeft(t,30.0f);
rama(t,l*0.7f,level-1);
turtleRight(t,60.0f);
rama(t,l*0.7f,level-1);
turtleLeft(t,30.0f);
turtleBackward(t,l);
}
void arbol(Turtle *t){
turtleLeft(t,90.0);
	rama(t,180.0f,2);
}	
int main(){
	turtleRun(arbol,1600,1600,"rama");
return 0;
}
