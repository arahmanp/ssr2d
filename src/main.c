#include "SSR2D/vertex.h"
#include "SSR2D/vertex_buffer.h"
#include <stddef.h>
#include <stdio.h>

int main()
{
    Vertex vlist[] = {
        {1.2, 3.3, {255, 0, 0}},
        {-1.0, 4.0, {0, 255, 0}},
        {0.2, 1.0, {0, 0, 255}},
    };

    VertexBuffer vbuf = createVertexBuffer(3, vlist);

    for (size_t i = 0; i < vbuf.n; i++)
    {
        Vertex current_vertex = vbuf.buffer[i];

        printf("x = %f\n", current_vertex.x);
        printf("y = %f\n", current_vertex.y);
        printf("color = (%u, %u, %u)\n", current_vertex.color.red, current_vertex.color.green,
               current_vertex.color.blue);

        printf("\n");
    }
}
