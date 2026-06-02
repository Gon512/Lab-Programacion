#include "turtlec.h"
void rama(Turtle *t, float len, int n){
    if(n == 0 || len < 5)
        return;
    if(n <= 2)
        turtleSetColor(t, 0, 180, 0);
    else
        turtleSetColor(t, 139, 69, 19);
    turtleForward(t, len);
    turtleLeft(t, 30);
    rama(t, len * 0.7f, n - 1);
    if(n > 2)
        turtleSetColor(t, 139, 69, 19);
    turtleRight(t, 60);
    rama(t, len * 0.7f, n - 1);
    if(n > 2)
        turtleSetColor(t, 139, 69, 19);
    turtleLeft(t, 30);
    rama(t, len * 0.7f, n - 1);
    if(n > 2)
        turtleSetColor(t, 139, 69, 19);
    turtleBackward(t, len);
}
void arbol(Turtle *t){
    turtleSetSpeed(t, 1000000);
    turtleLeft(t, 90);
    rama(t, 200.0f, 4);
}
int main(void){
    turtleRun(arbol, 1600, 1600, "Arbol Ternario");
    return 0;
}
