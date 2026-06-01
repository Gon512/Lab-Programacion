#include "turtlec.h"
void L(Turtle *t){
for (int i=0;i<360;i++){
turtleForward(t,i*2);
turtleRight(t,45);
}
}
int main(void){
	turtleRun(L,800,800,"Estrella");
return 0;
}
