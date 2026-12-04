// Practical 48: Pass a structure to a function using a structure pointer (->)

#include <stdio.h>
struct student {
    int rollno;
    int sub1, sub2, sub3;
};

void totalmarks(struct student *stu) {
    stu->sub1 = 10;
    stu->sub2 = 20;
    stu->sub3 = 50;
    int total = stu->sub1 + stu->sub2 + stu->sub3;
    printf("Total Marks: %d\n", total);
}

int main() {
    struct student stu1;
    totalmarks(&stu1);

    printf("Subject 1 Marks: %d\n", stu1.sub1);
    return 0;
}
