#include <stdio.h>

struct Student
{
    char name[50];
    int roll;
    int marks;
};

// Function accepting structure as parameter
void display(struct Student s)
{
    printf("Name: %s | Roll: %d | Marks: %d\n",
           s.name, s.roll, s.marks);
}

int main()
{
    struct Student s;

    printf("Enter Name: ");
    scanf("%s", s.name);

    printf("Enter Roll: ");
    scanf("%d", &s.roll);

    printf("Enter Marks: ");
    scanf("%d", &s.marks);

    // Passing structure to function
    display(s);

    return 0;
}