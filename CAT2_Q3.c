
#include <stdio.h>
#include <stdlib.h>
// Function to input 10 integers and save them to input.txt
void writeInputFile() {
    FILE *fp;
    int num, i;
    fp = fopen("input.txt", "w");
    if (fp == NULL) {
        printf("Error opening file for writing!\n");
        exit(1);
    }
    printf("Enter 10 integers:\n");
    for (i = 0; i < 10; i++) {
        scanf("%d", &num);
        fprintf(fp, "%d ", num);
    }
    fclose(fp);
    printf("Data successfully written to input.txt\n\n");
}
// Function to read integers, calculate the sum and average, and write the results to output.txt
void processNumbers() {
    FILE *fpInput, *fpOutput;
    int num, sum = 0, count = 0;
    float average;
    fpInput = fopen("input.txt", "r");
    if (fpInput == NULL) {
        printf("Error opening input.txt for reading!\n");
        exit(1);
    }
    // Read numbers and compute the sum
    while (fscanf(fpInput, "%d", &num) == 1) {
        sum += num;
        count++;
    }
    fclose(fpInput);
    if (count == 0) {
        printf("No numbers found in input.txt!\n");
        return;
    }
    average = (float)sum / count;
    // Write results to output.txt
    fpOutput = fopen("output.txt", "w");
    if (fpOutput == NULL) {
        printf("Error opening output.txt for writing!\n");
        exit(1);
    }
    fprintf(fpOutput, "Sum = %d\nAverage = %.2f\n", sum, average);
    fclose(fpOutput);
    printf("Sum and average successfully written to output.txt\n\n");
}
// Function to display the contents of both files
void displayFiles() {
    FILE *fp;
    char ch;
    printf("Contents of input.txt:\n");
    fp = fopen("input.txt", "r");
    if (fp == NULL) {
        printf("Error opening input.txt!\n");
        exit(1);
    }
    while ((ch = fgetc(fp)) != EOF)
        putchar(ch);
   fclose(fp);
   printf("\n\nContents of output.txt:\n");
   fp = fopen("output.txt", "r");
   if (fp == NULL) {
       printf("Error opening output.txt!\n");
       exit(1);
   }
   while ((ch = fgetc(fp)) != EOF)
       putchar(ch);
   fclose(fp);
   printf("\n");
}
// Main function
int main() {
   writeInputFile();
   processNumbers();
   displayFiles();
   return 0;
}