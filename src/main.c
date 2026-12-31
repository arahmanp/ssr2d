#include <stddef.h>
#include <stdint.h>
#include <stdio.h>

typedef struct {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
} Color;

typedef struct {
    double x;
    double y;
    Color color;
} Vertex;

typedef struct {
    size_t n;
    Vertex *data;
} VertexBuffer;

VertexBuffer createVertexBuffer(size_t n, Vertex *vertices);

int main() {
    Vertex vertexList[] = {
        {1.5, 3.0, {255, 0, 0}},
        {0.0, 2.4, {0, 255, 0}},
        {5.3, 2.1, {0, 0, 255}}
    };

    VertexBuffer vb = createVertexBuffer(3, vertexList);

    for (size_t i = 0; i < vb.n; i++) {
        Vertex v = vb.data[i];

        printf("Vertex %zu:\n", i);
        printf("x = %f\n", v.x);
        printf("y = %f\n", v.y);
        printf("color = (%u, %u, %u)\n", v.color.red, v.color.green, v.color.blue);

        printf("\n");
    }
}

VertexBuffer createVertexBuffer(size_t n, Vertex *vertices) {
    VertexBuffer newVB = {n, vertices};
    return newVB;
}
