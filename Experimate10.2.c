
#include <stdio.h>

int main()
{
    FILE *fp;

    // Open file in write mode
    fp = fopen("student.txt", "w");

    // Check whether file opened successfully
    if (fp == NULL)
    {
        printf("File cannot be opened");
        return 1;
    }

    // Write student details into the file
    fprintf(fp, "Name: Yug Patel\n");
    fprintf(fp, "Department: Computer Engineering\n");
    fprintf(fp, "Subject: Data Structures\n");

    // Close the file after writing
    fclose(fp);

    printf("Data written successfully in file.");

    return 0;
}
