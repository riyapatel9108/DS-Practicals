#include <stdio.h>

int main()
{
    FILE *fp;

    fp = fopen("student.txt", "w");

    if (fp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    fprintf(fp, "Student Name: Vansh\n");
    fprintf(fp, "Course: B.E. Computer Engineering\n");
    fprintf(fp, "Semester: 3");

    fclose(fp);

    printf("Data written to file successfully.");

    return 0;
}
