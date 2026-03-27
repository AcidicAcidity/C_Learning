#include <stdio.h>

int main() {
    int far, cels;
    int min, max, step;

    min = 0;
    max = 300;
    step = 20;

    printf("Fari  Cels\n");
    far = min;
    while (far <= max) { 
        cels = 5 * (far-32) / 9;
        printf("%d\t%d\n", far, cels);
        far = far + step;
    }
    return 0;
}
/* Это задачи из учебника 1.3 и 1.4*/ 
