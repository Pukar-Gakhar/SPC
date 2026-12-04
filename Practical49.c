// Practical 49: Demonstrate nested structures (Student and Date of Birth)

#include <stdio.h>
#include <string.h>
struct dob {
    int date;
    int month;
    int year;
};

struct Student {
    int rollno;
    char name[50];
    struct dob d;
};

int main() {
    struct Student s;

    s.rollno = 7;
    strcpy(s.name, "Ram Sharma");

    s.d.date = 7;
    s.d.month = 9;
    s.d.year = 1998;

    printf("Name: %s\n", s.name);
    printf("Roll no: %d\n", s.rollno);
    printf("DOB: %d / %d / %d\n", s.d.date, s.d.month, s.d.year);

    return 0;
}
