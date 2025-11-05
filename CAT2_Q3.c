/*
Name: Evans Mumo
Reg No: CT100/G/26238/25
Description: Program that reads 10 integers, computes sum/average, and displays results using files.
*/

#include <stdio.h>
#include <stdlib.h>

void write_integers(const char *filename) {
    FILE *file = fopen(filename, "w");
    if (!file) {
        printf("Error opening %s for writing.\n", filename);
        exit(EXIT_FAILURE);
    }
    printf("Enter 10 integers:\n");
    for (int i = 0; i < 10; ++i) {
        int num;
        scanf("%d", &num);
        fprintf(file, "%d\n", num);
    }
    fclose(file);
}

void process_integers(const char *infile, const char *outfile) {
    FILE *in = fopen(infile, "r");
    if (!in) {
        printf("Error opening %s for reading.\n", infile);
        exit(EXIT_FAILURE);
    }
    FILE *out = fopen(outfile, "w");
    if (!out) {
        printf("Error opening %s for writing.\n", outfile);
        fclose(in);
        exit(EXIT_FAILURE);
    }
    int sum = 0, n = 0;
    for (int num; fscanf(in, "%d", &num) == 1; ++n)
        sum += num;
    if (n > 0)
        fprintf(out, "Sum: %d\nAverage: %.2f\n", sum, (double)sum / n);
    else
        fprintf(out, "No data to process.\n");
    fclose(in);
    fclose(out);
}

void display_file(const char *filename) {
    FILE *file = fopen(filename, "r");
    if (!file) {
        printf("Error opening %s for display.\n", filename);
        return;
    }
    printf("Contents of %s:\n", filename);
    for (int ch; (ch = fgetc(file)) != EOF;)
        putchar(ch);
    printf("\n");
    fclose(file);
}

int main(void) {
    const char *infile = "input.txt";
    const char *outfile = "output.txt";
    write_integers(infile);
    process_integers(infile, outfile);
    display_file(infile);
    display_file(outfile);
    return 0;
}
