#include "ssr2d/vertex.h"
#include "ssr2d/vertex_buffer.h"
#include "ssr2d/index_buffer.h"
#include <stddef.h>
#include <stdio.h>

int main()
{
    Vertex vertexList[] = {
        {1.2, 3.3, {255, 0, 0}},
        {-1.0, 4.0, {0, 255, 0}},
        {0.2, 1.0, {0, 0, 255}},
    };

    VertexBuffer vb = createVertexBuffer(3, vertexList);

    size_t indexList[] = {
        0, 1, 2
    };

    IndexBuffer ib = createIndexBuffer(3, indexList);
}
