#include<stdio.h>
#include<stdlib.h>
#include "student.h"
void rev(){
	struct st *c=h;
	if(c==0){
		printf("\n==============================there is no student data===========================\n");
		return;
	}
	struct st *p=NULL;
	struct st *t;
	while(c!=0){
		t=c->n;
		c->n=p;
		p=c;
		c=t;
	}
	h=p;
	printf("\n============================the rev link is done=======================================\n");
	show();
}	
