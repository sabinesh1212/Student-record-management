#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "student.h"
void save(){
    if(h == 0){
        printf("There is no data\n");
        return;
    }
    FILE *F = fopen("student.dat", "w");
    if(F == NULL){
        printf("File opening failed\n");
        return;
    }
    struct st *ptr = h;
    while(ptr != NULL){
        fprintf(F,"%d,%s,%.2f\n",ptr->r,ptr->a,ptr->m);
        ptr = ptr->n;
    }
    fclose(F);
    printf("Data saved successfully\n");
}
