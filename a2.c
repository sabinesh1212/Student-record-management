#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "student.h"
int generate_roll(){
    static int roll=100001;
    while(1){
        struct st *temp=h;
        int f=0;
        while(temp!=NULL) {
            if (temp->r==roll) {
                f=1;
                break;
            }
            temp=temp->n;
        }
        if(f==0)
      		return roll++;
	roll++;
    }
}
void addend(){
        printf("\nNow add the Student detail:\n");
        struct st **p=&h;
        struct st *t=malloc(sizeof(struct st));
	if(t==NULL){
		printf("\nmemory allocation is failed\n");
		return;
	}
        t->r=generate_roll();
	printf("Enter the name and mark: ");
        scanf(" %[^\n] %f",t->a,&t->m);
	while(t->m<0||t->m>=100){
		printf("Invalid mark\nPlease enter the valid mark:");
		scanf("%f",&t->m);
	}
        if(*p==0){
                t->n=*p;
                *p=t;
        }
        else{
                struct st *l=*p;
                while(l->n!=NULL)
                        l=l->n;
                t->n=l->n;
                l->n=t;
        }
}
