#include "SSR2D/vertex.h"
#include <stdio.h>

int main()
{
    Vertex v = {2.5, 1.1, {255, 0, 0}};

    printf("x = %f\n", v.x);
    printf("y = %f\n", v.y);
    printf("color = (%u, %u, %u)\n", v.color.red, v.color.green, v.color.blue);
}
