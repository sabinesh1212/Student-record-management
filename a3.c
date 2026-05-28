#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "student.h"
void delete(){
        struct st **p=&h;
        if(*p!=0){
                struct st *t=*p,*pr=NULL;
                printf("....Student Record delete Menu....\n");
                printf("1) N/n : delete by Name\n");
                printf("2) R/r : delete by roll.no\n");
                printf("Now select the any one in the menu: ");
                char c,b[50];
                scanf(" %c",&c);
                if(c=='N'||c=='n'){
                        printf("given the name for delete: ");
                        scanf(" %[^\n]",b);
			struct st *temp=*p;
			int i=0;
			printf("\nMatching records:\n");
			while(temp!=NULL){
				if(strcmp(temp->a,b)==0){
					printf("%d %s %.2f\n",temp->r,temp->a,temp->m);
					i=1;
				}
				temp=temp->n;
			}
			if(i==0){
				printf("\nName not found\n");
				return;
			}
			int roll;
			printf("\nEnter roll num: ");
			scanf("%d",&roll);
			t=*p;
			while(t!=NULL){
				if(t->r==roll && strcmp(t->a,b)==0){
					char i;
					printf("\nif you comfirm to delete the data: ");
					scanf(" %c",&i);
					if(i=='y'||i=='Y'){
					     	if(t==*p)
		       					*p=t->n;
						else
	     						pr->n=t->n;
		     				free(t);
						break;
					}
					else{
						printf("\nThe delete fun is cancled\n");
					       return;
					}	       
                                }
                                else{
                                        pr=t;
                                        t=t->n;
                                }
                        }
			show();
			save();
			return;
                }
                if(c=='R'||c=='r'){
                        printf("give the roll.no: ");
                        int r;
                        scanf(" %d",&r);
                        while(t!=0){
                                if(t->r==r){
                                        printf("%d %s %.2f\n",t->r,t->a,t->m);
					char i;
                                        printf("\nif you comfirm to delete the data: ");
                                        scanf(" %c",&i);
                                        if(i=='y'||i=='Y'){
	   					if(t==*p)
	      						*p=t->n;
						else
							pr->n=t->n;
						free(t);
						break;
					}
					else{
						printf("\nThe delete fun is cancled\n");
						return;
					}
				}
				else{
					pr=t;
					t=t->n;
				}
			}
			show();
			save();
			return;
	   	}
	}
	else{
		printf("\n===================================There is no data==================================\n");
		return;
	}
}
