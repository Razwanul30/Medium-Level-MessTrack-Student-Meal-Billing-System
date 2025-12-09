#include <stdio.h>
#include "meal.h"
#include "file_handler.h"

void addMeal(){
    int id;
    printf("Enter Student ID to add meal: ");
    if (scanf("%d", &id)!=1) { while(getchar()!='\n'); printf("Invalid ID\n"); return; }
    increaseMealCount(id);
}
