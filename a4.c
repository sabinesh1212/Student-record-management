#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "student.h"
void show(){
        if(h==0){
                printf("\n==============================There is no data===============================\n");
                return;
        }
        else{
                struct st *ptr=h;
 		printf("------------------------------------------------\n");
		printf("| %-10s | %-20s | %-8s |\n", "Roll No", "Name", "Mark");
		printf("------------------------------------------------\n");
		while(ptr!=0) {
			printf("| %-10d | %-20s | %-8.2f |\n",ptr->r,ptr->a,ptr->m);
			ptr=ptr->n;
		}
		printf("------------------------------------------------\n");
	}
}
