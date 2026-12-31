#pragma once

#include "vertex.h"
#include <stddef.h>

typedef struct
{
    size_t n;
    Vertex *buffer;
} VertexBuffer;
