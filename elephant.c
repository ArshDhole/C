/*
 * Program: Elephant Seal Weight Analyzer
 * --------------------------------------
 * This program reads elephant seal weight data from a file,
 * computes the total number of entries, and calculates the
 * average weight.
 *
 * The goal is to demonstrate file handling, loops, and
 * modular programming in C.
 */

#include <stdio.h>

/*
 * Function: computeStats
 * ----------------------
 * Reads integer values from a file pointer, computes sum
 * and count of values.
 *
 * Parameters:
 *   fp   - file pointer to input data file
 *   sum  - pointer to store accumulated sum
 *
 * Returns:
 *   number of values read successfully
 */
int computeStats(FILE *fp, double *sum)
{
    int value;
    int count = 0;

    while (fscanf(fp, "%d", &value) == 1)
    {
        *sum += value;   // accumulate total weight
        count++;         // track number of seals
    }

    return count;
}

/*
 * Function: main
 * --------------
 * Opens file, calls computeStats, and prints average.
 */
int main(void)
{
    FILE *fp;
    double sum = 0.0;
    int count;

    fp = fopen("elephant.txt", "r");

    if (fp == NULL)
    {
        printf("Error: could not open file elephant.txt\n");
        return 1;
    }

    count = computeStats(fp, &sum);

    fclose(fp);

    if (count > 0)
    {
        printf("Number of seals: %d\n", count);
        printf("Average weight: %.2f\n", sum / count);
    }
    else
    {
        printf("No data found in file.\n");
    }

    return 0;
}