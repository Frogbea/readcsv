#include <stdio.h>
#include <string.h>
#include <float.h>
#include <stdlib.h>



int main() {
    FILE *file = fopen("test.csv", "r");
    char line[100];
    double maxValue = DBL_MIN;
    double element;

    if (file == NULL) {
        return 1;
    }

    while (fgets(line, sizeof(line), file) != NULL) {
        element = atof(line);
        if (element > maxValue) {
            maxValue = element;
        }

    }

    fclose(file);

    printf("Altitude: %.2f", maxValue);
    return 0;
}