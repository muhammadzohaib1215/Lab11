#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char dept[20];
    char designation[20];
    float salary;
    int joinYear;
    char phone[20];
    char email[50];
};

int main() {
    struct Employee e[100];
    int n, i;

    printf("Enter number of employees: ");
    scanf("%d", &n);

    // INPUT EMPLOYEE DATA
    for (i = 0; i < n; i++) {
        printf("\nEnter Employee ID: ");
        scanf("%d", &e[i].id);

        printf("Enter Name: ");
        scanf("%s", e[i].name);

        printf("Enter Department (IT/HR/Finance/Marketing/Operations): ");
        scanf("%s", e[i].dept);

        printf("Enter Designation (Intern/Junior/Senior/Manager/Director): ");
        scanf("%s", e[i].designation);

        printf("Enter Salary: ");
        scanf("%f", &e[i].salary);

        printf("Enter Joining Year: ");
        scanf("%d", &e[i].joinYear);

        printf("Enter Phone Number: ");
        scanf("%s", e[i].phone);

        printf("Enter Email: ");
        scanf("%s", e[i].email);
    }

    int currentYear = 2025;

    // EXPERIENCE CALCULATION
    printf("\n===== Years of Experience =====\n");
    for (i = 0; i < n; i++) {
        int exp = currentYear - e[i].joinYear;
        printf("%s has %d years of experience\n", e[i].name, exp);
    }

    // DEPARTMENT-WISE SALARY STATISTICS
    float it=0, hr=0, fin=0, mkt=0, op=0;
    int itc=0, hrc=0, finc=0, mktc=0, opc=0;

    for (i = 0; i < n; i++) {
        if (strcmp(e[i].dept, "IT") == 0) { it += e[i].salary; itc++; }
        else if (strcmp(e[i].dept, "HR") == 0) { hr += e[i].salary; hrc++; }
        else if (strcmp(e[i].dept, "Finance") == 0) { fin += e[i].salary; finc++; }
        else if (strcmp(e[i].dept, "Marketing") == 0) { mkt += e[i].salary; mktc++; }
        else if (strcmp(e[i].dept, "Operations") == 0) { op += e[i].salary; opc++; }
    }

    printf("\n===== Department Salary Statistics =====\n");
    if (itc > 0) printf("IT Dept Avg Salary: %.2f\n", it/itc);
    if (hrc > 0) printf("HR Dept Avg Salary: %.2f\n", hr/hrc);
    if (finc > 0) printf("Finance Dept Avg Salary: %.2f\n", fin/finc);
    if (mktc > 0) printf("Marketing Dept Avg Salary: %.2f\n", mkt/mktc);
    if (opc > 0) printf("Operations Dept Avg Salary: %.2f\n", op/opc);

    // SALARY APPRAISAL (5-15%)
    printf("\n===== Salary After Appraisal =====\n");
    for (i = 0; i < n; i++) {
        float inc = e[i].salary * 0.10; // taking 10% performance increment
        e[i].salary += inc;
        printf("%s new salary: %.2f\n", e[i].name, e[i].salary);
    }

    // SEARCH EMPLOYEES
    char searchDept[20], searchDesig[20];
    int searchExp;

    printf("\nEnter department to search: ");
    scanf("%s", searchDept);

    printf("\n===== Employees in %s Department =====\n", searchDept);
    for (i = 0; i < n; i++) {
        if (strcmp(e[i].dept, searchDept) == 0)
            printf("%s (%s)\n", e[i].name, e[i].designation);
    }

    printf("\nEnter designation to search: ");
    scanf("%s", searchDesig);

    printf("\n===== Employees with %s Designation =====\n", searchDesig);
    for (i = 0; i < n; i++) {
        if (strcmp(e[i].designation, searchDesig) == 0)
            printf("%s (%s)\n", e[i].name, e[i].dept);
    }

    printf("\nEnter minimum experience to search: ");
    scanf("%d", &searchExp);

    printf("\n===== Employees With >= %d Years Experience =====\n", searchExp);
    for (i = 0; i < n; i++) {
        int exp = currentYear - e[i].joinYear;
        if (exp >= searchExp)
            printf("%s (%d years)\n", e[i].name, exp);
    }

    // PROMOTION ELIGIBILITY (>3 years)
    printf("\n===== Promotion Eligible Employees (>3 years) =====\n");
    for (i = 0; i < n; i++) {
        int exp = currentYear - e[i].joinYear;
        if (exp > 3)
            printf("%s (%s)\n", e[i].name, e[i].designation);
    }

    return 0;
}

