#include<stdio.h>
#include<stdlib.h>
#include "student.h"
void delete_all(){
	if(h==0){
		printf("\nThere is no student data\n");
		return;
	}
	struct st *t;
	while(h!=0){
		t=h;
		h=h->n;
		free(t);
	}
	if(remove("student.dat")==0)
		printf("\nFile and Node data deleted\n");
	else
		printf("file data not delete\n"); 
}
