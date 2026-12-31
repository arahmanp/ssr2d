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

typedef struct {
    size_t n;
    uint32_t *data;
} IndexBuffer;

VertexBuffer createVertexBuffer(size_t n, Vertex *vertices);
IndexBuffer createIndexBuffer(size_t n, uint32_t *indices);

int main() {
    Vertex vertexData[] = {
        {1.5, 3.0, {255, 0, 0}},
        {0.0, 2.4, {0, 255, 0}},
        {5.3, 2.1, {0, 0, 255}}
    };

    uint32_t indexData[] = {
        0, 1, 2
    };

    VertexBuffer vb = createVertexBuffer(3, vertexData);

    IndexBuffer ib = createIndexBuffer(3, indexData);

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

IndexBuffer createIndexBuffer(size_t n, uint32_t *indices) {
    IndexBuffer newIB = {n, indices};
    return newIB;
}
