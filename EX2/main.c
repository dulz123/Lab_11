#include <stdio.h>

typedef struct {
    int width;
    int height;
} rectangle_t;

int updateRectangle(rectangle_t *rectangle)
{
    return scanf("%d %d", &rectangle->width, &rectangle->height) == 2;
}

int main(void)
{
    rectangle_t rectangle;
    if (!updateRectangle(&rectangle)) {
        return 1;
    }
    printf("Updated Rectangle - Width: %d, Height: %d\n",
           rectangle.width, rectangle.height);
}
