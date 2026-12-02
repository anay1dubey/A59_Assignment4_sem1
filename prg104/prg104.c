#include <stdio.h>
enum Color
{
    RED = 0xFF0000,
    GREEN = 0x00FF00,
    BLUE = 0x0000FF
};

int main() {
    enum Color selected = GREEN;

    switch (selected) {
        case RED:
            printf("Color: Red (Code: %X)\n", selected);
            break;
        case GREEN:
            printf("Color: Green (Code: %X)\n", selected);
            break;
        case BLUE:
            printf("Color: Blue (Code: %X)\n", selected);
            break;
    }

    return 0;
}
