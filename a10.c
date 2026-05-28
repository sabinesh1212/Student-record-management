#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include"student.h"
void load(){
    FILE *F = fopen("student.dat", "r");
    if(F==NULL){
	    printf("No previous data\n");
	    return;
    }
    while(1){
	    struct st *p =malloc(sizeof(struct st));
	    if(p==NULL){
		    printf("Memory not allocated\n");
		    fclose(F);
		    return;
	    }
    	    if(fscanf(F,"%d,%49[^,],%f\n",&p->r,p->a,&p->m)!=3){
		    free(p);
		    break;
	    }
	    if(h==NULL){
		    p->n=h;
		    h=p;
	    }
	    else{
		    struct st *l=h;
		    while(l->n!=NULL)
			    l=l->n;
		    l->n=p;
		    p->n=NULL;
	    }
    }
    fclose(F);
    printf("Data loaded successfully\n");
}
