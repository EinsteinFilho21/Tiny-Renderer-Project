#include "rasterization.h"

class UVMap {
    UVCoordinates coordinates[];
    
    //UV unwraps the selected faces and overlays a texture over them.
    //Creates a UV map from selected faces;
    UVMap(Triangle faces[]);
};

struct UVCoordinates {
    //coordinates in texture space
    private:
        int u1;
        int u2;
        int u3;
        int v1;
        int v2;
        int v3;

    public:
        //Transforms (x,y,z) coordinates into (u,v) coordinates
        UVCoordinates(Triangle face);
};


