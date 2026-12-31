#include <stdint.h>
#include <stdio.h>

typedef struct
{
    uint8_t red;
    uint8_t green;
    uint8_t blue;
} Color;

typedef struct
{
    double x;
    double y;
    Color color;
} Vertex;

int main()
{
    Vertex v = {1.5, 3.0, {255, 0, 0}};

    printf("Vertex data:\n");
    printf("x = %f\n", v.x);
    printf("y = %f\n", v.y);
    printf("color = (%u, %u, %u)\n", v.color.red, v.color.green, v.color.blue);
}
