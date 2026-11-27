#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function that returns structure of top student
struct Student findTopper(struct Student s[], int n)
{
    struct Student top = s[0];
    int i;

    for (i = 1; i < n; i++)
    {
        if (s[i].marks > top.marks)
        {
            top = s[i];
        }
    }

    return top;
}

int main()
{
    struct Student s[3], topper;
    int i;

    // Input details
    for (i = 0; i < 3; i++)
    {
        printf("Enter Name, Roll and Marks of Student %d: ", i + 1);
        scanf("%s %d %d", s[i].name, &s[i].roll, &s[i].marks);
    }

    // Get top student
    topper = findTopper(s, 3);

    printf("Top Student: %s | Roll: %d | Marks: %d\n",
           topper.name, topper.roll, topper.marks);

    return 0;
}