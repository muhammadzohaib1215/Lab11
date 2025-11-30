#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int roll;
    int m1, m2, m3,i;
    float percent;
    char grade[3];
};

char* getGrade(float p) {
    if (p >= 90) return "A+";
    else if (p >= 80) return "A";
    else if (p >= 70) return "B+";
    else if (p >= 60) return "B";
    else if (p >= 50) return "C";
    else return "F";
}

int main() {
    struct Student s[100];
    int n,i;

    printf("Enter number of students: ");
    scanf("%d", &n);

    // INPUT
    for (i = 0; i < n; i++) {
        printf("\nEnter name: ");
        scanf("%s", s[i].name);

        printf("Enter roll: ");
        scanf("%d", &s[i].roll);

        again:
        printf("Enter marks in 3 subjects (0-100 each): ");
        scanf("%d %d %d", &s[i].m1, &s[i].m2, &s[i].m3);

        if (s[i].m1<0||s[i].m1>100 || s[i].m2<0||s[i].m2>100 || s[i].m3<0||s[i].m3>100) {
            printf("Invalid marks! Enter again.\n");
            goto again;
        }

        s[i].percent = (s[i].m1 + s[i].m2 + s[i].m3) / 3.0;
        strcpy(s[i].grade, getGrade(s[i].percent));
    }
    
    float sum = 0;
    for ( i = 0; i < n; i++) sum += s[i].percent;
    float avg = sum / n;

    printf("\nClass Average = %.2f\n", avg);


    printf("\n--- Student Record ---\n");
    for (i = 0; i < n; i++) {
        printf("\nName: %s\nRoll: %d\nPercent: %.2f\nGrade: %s\n",
               s[i].name, s[i].roll, s[i].percent, s[i].grade);
    }

    return 0;
}
