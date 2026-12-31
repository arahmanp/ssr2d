#include <stdint.h>
#include <stdio.h>

typedef struct
{
    uint8_t red;
    uint8_t green;
    uint8_t blue;
} Color;

int main()
{
    Color c = {255, 0, 0};
    printf("color = (%u, %u, %u)\n", c.red, c.green, c.blue);
}
