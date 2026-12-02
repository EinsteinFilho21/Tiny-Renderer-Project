#include "tgaimage.h"
#include "vertex.h"

//This will be used to sktech the wireframe of a 3D model

//keeps lines as objects
class Line {
    private:
        //Stores line's endpoints and its color
        Vertex pointA;
        Vertex pointB;
        TGAColor color;
    public:
        int getPointA();
        int getPointB();
        TGAColor getLineColor();
    
        //Draws straight lines between point A and B and creates a line object
        Line(Vertex pointA, Vertex pointB, TGAColor color);
};
