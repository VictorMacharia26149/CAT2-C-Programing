/*
NAME:Victor Munene
REG:CT100/G/26149/25
*/

#include <stdio.h>


// 1. Write integers and stores them in a file named "input.txt".
void write_integers_to_file() {
	FILE *ftpr;
     	
  ftpr = fopen("C:\\Users\\Victor Macharia\\Desktop\\c programms\\input.txt", "w");

    printf("Please enter 10 integers:\n");
    int i, number;
    
    for (i = 0; i < 10; i++) {
        printf("Integer #%d: ", i + 1);

     if (scanf("%d", &number) != 1) {
            printf("Invalid input. Please enter an integer.\n");
            while (getchar() != '\n');
            continue;
        }
        fprintf(ftpr, "%d\n", number);
	}
    fclose(ftpr);
    printf("\n10 integers have been written to input.txt\n");
}
//calculate and store in input.txt
void calculate_and_write_results() {
    FILE* input_file = fopen("input.txt", "r");
    if (input_file == NULL) {
        printf("Error: Could not open input.txt for reading.\n");
        return;
    }

    FILE* output_file = fopen("output.txt", "w");

    int number, sum = 0, count = 0;
    while (fscanf(input_file, "%d", &number) == 1) {
        sum += number;
        count++;
    }

    if (count > 0) {
        double average = (double)sum / count;
        fprintf(output_file, "Sum of the numbers: %d\n", sum);
        fprintf(output_file, "Average of the numbers: %.2lf\n", average);
    } else {
        fprintf(output_file, "No numbers found in input.txt.\n");
    }

    fclose(input_file);
    fclose(output_file);
    printf("Sum and average have been calculated and written to output.txt\n");
}
void display_file_contents() {
    char ch;
    FILE* fptr;

    // Display contents of input.txt
    fptr = fopen("input.txt", "r");
    }
    fclose(fptr);

int main() {
    write_integers_to_file();
    calculate_and_write_results();
    display_file_contents();

    return 0;
}
