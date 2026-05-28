#include<stdio.h>
#include<stdlib.h>
#include<string.h>
#include "student.h"
void modify(){
        struct st **ptr=&h;
        struct st *t=*ptr;
        if(*ptr==0){
                printf("\n================================there is no data================================\n");
                return;
        }
	printf("\n===================================Search Menu=========================================\n");
        printf("R/r : search by roll.no\n");
        printf("N/n : search by name\n");
        int f=0;
        char c;
	printf("\n select the search menu: ");
        scanf(" %c",&c);
                if(c=='R'||c=='r'){
                        int r;
                        printf("give the roll.no: ");
                        scanf(" %d",&r);
                        while(t!=0){
                                if(t->r==r){
					f=1;
					break;
				}
				t=t->n;
			}
		}
		else if(c=='N'||c=='n'){
			char a[30];
			printf("give the name: ");
			scanf(" %s",a);
			printf("Matching data:\n");
			while(t!=0){
				if(strcmp(t->a,a)==0){
					printf("%d %s %.2f\n",t->r,t->a,t->m);
					f=1;
				}
				t=t->n;
			}
			if(f){
				int r;
				printf("give the rollno: ");
			        scanf("%d",&r);
				t=h;
				while(t!=0){
					if(t->r==r){
						break;
					}
					t=t->n;
				}
			}
		}
		else{
			printf("\n=======================================invalid input==============================================\n");
			return;
		}
		if(!f||t==NULL){
			printf("\n==================================data not found========================================\n");
			return;
		}
		printf("\n=========================================Modify Menu==========================================\n");
		printf("N/n : Name\n");
	       	printf("P/p : Mark\n");
		char ch;
		printf("\n select the mmodify menu: ");
		scanf(" %c",&ch);
	    	if(ch=='N'||ch=='n'){
			printf("Enter new name: ");
		    	scanf(" %[^\n]",t->a);
	      	}
	    	else if(ch=='P'||ch=='p'){
			printf("Enter new mark: ");
			scanf("%f",&t->m);
	      	}
	     	else{
			printf("\n===============================Invalid choice=======================================\n");
		 	return;
	    	}
	    	printf("\n=============================data updated==============================================\n");		
}
