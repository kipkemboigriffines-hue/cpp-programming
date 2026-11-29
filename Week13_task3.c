#include <stdio.h>

int main() {

    FILE *inputFile;

    double amount;

    double totalSales = 0;

    // Open sales.txt for reading
    inputFile = fopen("sales.txt", "r");

    if (inputFile == NULL) {

        printf("Error opening sales.txt!\n");

        return 1;
    }

    // Read transaction amounts
    while (fscanf(inputFile, "%lf", &amount) == 1) {

        totalSales = totalSales + amount;
    }

    // Close the file
    fclose(inputFile);

    printf("Total Sales for the Day: %.2f\n", totalSales);

    return 0;
}
