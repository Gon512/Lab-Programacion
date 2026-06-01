#include "turtlec.h"
void sierpinski(Turtle *t, float length, int level) {
    if (level == 0) {
        for (int i = 0; i < 3; i++) {
            turtleForward(t, length);
            turtleLeft(t, 120.0f);
        }
        return;
    }

    sierpinski(t, length / 2, level - 1);  
    turtleForward(t, length / 2);
    sierpinski(t, length / 2, level - 1);  
    turtleBackward(t, length / 2);
    turtleLeft(t, 60.0f);
    turtleForward(t, length / 2);
    turtleRight(t, 60.0f);
    sierpinski(t, length / 2, level - 1);  
    turtleLeft(t, 60.0f);
    turtleBackward(t, length / 2);
    turtleRight(t, 60.0f);
}
void ss(Turtle *t){
	sierpinski(t,300,4);}
int main(){
	turtleRun(ss,1600,1600,"sier");
	return 0;}
	
