#include <stddef.h>
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

// CONSTANTS DEFINITION

// Window width.
const uint16_t WINDOW_WIDTH = 800;

// Window height.
const uint16_t WINDOW_HEIGHT = 600;

// STRUCTS DECLARATION

// RGB Color.
typedef struct {
    uint8_t red;
    uint8_t green;
    uint8_t blue;
} Color;

// A vertex is a single point in the world space. It has color and position in the world space defined by `x` and `y`.
typedef struct {
    double x;
    double y;
    Color color;
} Vertex;

// Vertex buffer stores all vertices in the world space in an array. The buffer can only store up to 65356 vertices.
typedef struct {
    size_t n;
    Vertex *buffer;
} VertexBuffer;

// Index buffer stores indices that describe vertex connectivity in the world space. The number of indices in index buffer must be a multiple of 3 because the rasterizer reads 3 indices at a time as a triangle.
typedef struct {
    size_t n;
    uint16_t *buffer;
} IndexBuffer;

// A fragment is a candidate pixel from rasterization process. For this time, its structure is exactly same as Pixel. It will be useful when we implement Z-Buffer for depth test.
typedef struct {
    uint16_t x;
    uint16_t y;
    Color color;
} Fragment;

// A pixel is a smallest addressable unit on the screen.
typedef struct {
    uint16_t x;
    uint16_t y;
    Color color;
} Pixel;

// Frame buffer stores every pixels that will be displayed to the screen.
typedef struct {
    size_t width;
    size_t height;
    Pixel *buffer;
} FrameBuffer;

// A camera defines viewpoint in the world space.
typedef struct {
    double x;
    double y;
} Camera;

// FUNCTIONS DECLARATION

// A function to create vertex buffer that contains n vertices.
VertexBuffer createVertexBuffer(size_t n, Vertex *vertices);

// A function to create index buffer that contains n indices.
IndexBuffer createIndexBuffer(size_t n, uint16_t *indices);

// A function to create frame buffer with given size.
FrameBuffer createFrameBuffer(size_t width, size_t height);

// A function to create camera object on given position in the world space.
Camera createCamera(double x, double y);

int main() {
    Vertex vertexData[] = {
        {1.5, 3.0, {255, 0, 0}},
        {0.0, 2.4, {0, 255, 0}},
        {5.3, 2.1, {0, 0, 255}}
    };

    uint16_t indexData[] = {
        0, 1, 2
    };

    VertexBuffer vb = createVertexBuffer(3, vertexData);

    IndexBuffer ib = createIndexBuffer(3, indexData);

    for (size_t i = 0; i < vb.n; i++) {
        Vertex v = vb.buffer[i];

        printf("Vertex %zu:\n", i);
        printf("x = %f\n", v.x);
        printf("y = %f\n", v.y);
        printf("color = (%u, %u, %u)\n", v.color.red, v.color.green, v.color.blue);

        printf("\n");
    }
}

// FUNCTIONS DEFINITION

VertexBuffer createVertexBuffer(size_t n, Vertex *vertices) {
    VertexBuffer newVB = {n, vertices};
    return newVB;
}

IndexBuffer createIndexBuffer(size_t n, uint16_t *indices) {
    IndexBuffer newIB = {n, indices};
    return newIB;
}

FrameBuffer createFrameBuffer(size_t width, size_t height) {
    Pixel buffer[width * height];

    for (size_t x = 0; x < width; x++) {
        for (size_t y = 0; y < height; y++) {
            Pixel p = {x, y, {0, 0, 0}};
            buffer[y * height + x] = p;
        }
    }

    FrameBuffer newFB = {width, height, buffer};

    return newFB;
}

Camera createCamera(double x, double y) {
    Camera newCam = {x, y};
    return newCam;
}
