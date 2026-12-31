#pragma once

#include <stddef.h>

typedef struct
{
    size_t n;
    size_t *buffer;
} IndexBuffer;

IndexBuffer createIndexBuffer(size_t n, size_t *indices)
{
    IndexBuffer newBuffer = {n, indices};
    return newBuffer;
}
