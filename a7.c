#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "student.h"
void sort(){
	if(h==NULL){
                printf("\n=========================there is no data===============================\n");
                return;
        }
	int c=0;
	struct st *t=h;
	while(t){
		c++;
		t=t->n;
	}
	struct st *ar=malloc(c*sizeof(struct st));
	t=h;
	for(int i=0;i<c;i++){
		ar[i]=*t;
		t=t->n;
	}
        int n;
        printf("\n=====================the data can be sort by 2 method===========================\n");
        printf("1) sort by name\n2) sort by mark\n");
        printf("now you can choose any one method for sort: ");
        scanf("%d",&n);
        if(n==1){
		for(int i=0;i<c;i++){
			for(int j=i+1;j<c;j++){
				if(strcmp(ar[i].a,ar[j].a)>0){
					struct st temp=ar[i];
					ar[i]=ar[j];
					ar[j]=temp;
				}
			}
		}
	}
	else if(n==2){
		for(int i=0;i<c;i++){
			for(int j=i+1;j<c;j++){
				if(ar[i].m>ar[j].m){
		    			struct st temp=ar[i];
		       			ar[i]=ar[j];
		    			ar[j]=temp;
				}
			}
		}
	}
	else{
		       	printf("\n==============================Invalid choice==========================\n");
			return;
	}
	printf("------------------------------------------------\n");
	printf("| %-10s | %-20s | %-8s |\n", "Roll No", "Name", "Mark");
	printf("------------------------------------------------\n");
	for(int i=0;i<c;i++)
			printf("| %-10d | %-20s | %-8.2f |\n",ar[i].r,ar[i].a,ar[i].m);
		printf("------------------------------------------------\n");
		free(ar);
}
                                    
