 #include <stdio.h>

struct student_details {
    int id;
    char name[20];
    char address[30];
    float marks;                 // Q1: marks added
};

int main() {
    // Q2: 3 individual instances
    struct student_details ram  = {100, "ram",  "kapan",  78.5};
    struct student_details hari = {200, "hari", "boudha", 82.0};
    struct student_details gita = {300, "gita", "patan",  91.5};

    // Q3: aggregate initialization, 2 old + 5 new records
    struct student_details students[7] = {
        {100, "sita",  "lalitpur",      85.0},
        {104, "nima",  "budanilkantha", 74.5},
        {105, "binod", "thamel",        66.0},
        {106, "anita", "baneshwor",     88.5},
        {107, "suman", "koteshwor",     79.0},
        {108, "rina",  "bhaktapur",     93.0},
        {109, "kiran", "kirtipur",      70.5}
    };

    printf("--- Individual instances ---\n");
    printf("%d, %s, %s, %.1f\n", ram.id,  ram.name,  ram.address,  ram.marks);
    printf("%d, %s, %s, %.1f\n", hari.id, hari.name, hari.address, hari.marks);
    printf("%d, %s, %s, %.1f\n", gita.id, gita.name, gita.address, gita.marks);

    printf("\n--- Students array ---\n");
    for (int i = 0; i < 7; i++) {
        printf("%d, %s, %s, %.1f\n",
               students[i].id, students[i].name,
               students[i].address, students[i].marks);
    }


    return 0;
}
