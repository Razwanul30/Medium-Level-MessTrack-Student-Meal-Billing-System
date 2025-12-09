#ifndef CONFIG_H
#define CONFIG_H

#define STUDENT_DATA_FILE "data/students.bin"
#define MEAL_RATE 50.0f

typedef struct {
    int id;
    char name[50];
    int room;
    int mealCount;
    float bill;
} Student;

#endif // CONFIG_H
