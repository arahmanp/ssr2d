#pragma once

#include "vertex.h"
#include <stddef.h>

typedef struct
{
    size_t n;
    Vertex *buffer;
} VertexBuffer;

VertexBuffer createVertexBuffer(size_t n, Vertex *vertices)
{
    VertexBuffer newBuffer = {n, vertices};
    return newBuffer;
}
