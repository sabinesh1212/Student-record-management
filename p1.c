#include<stdio.h>
#include<string.h>
#include<stdlib.h>
#include "student.h"
struct st *h=NULL;
int main(){
	load();
        char c,d;
        int n=1,s=0;
        do{
                 printf("\n===============Student Record Menu=============\n");
                 printf("1) A/a : Add new record\n");
                 printf("2) D/d : Delete the record\n");
                 printf("3) S/s : Show the list\n");
                 printf("4) M/m : Modify a record\n");
                 printf("5) V/v : Save\n");
                 printf("6) T/t : Sort the list\n");
                 printf("7) L/l : Delete all records\n");
                 printf("8) R/r : reverse the list\n");
		 printf("9) E/e : exit\n");
                 printf("Now select the menu: ");
                 scanf(" %c",&c);
                 switch(c){
                         case 'A':case 'a':
                                 addend();
                                 break;
                         case'D':case 'd':
                                 delete();
			       	 break;
                         case'S':case 's':
                                 show();
                                 break;
                         case'M':case 'm':
                                 modify();
                                 break;
			 case'V':case 'v':
                                 save();
                                 s=1;
                                 break;
                         case'E':case 'e':
				 if(h==0){
					 printf("There is no data\n");
					 return 0;
				 }
                                 if(s==0){
                                         printf("do want to save the data:");
                                         scanf(" %c",&d);
                                         if(d=='y'){
                                                 save();
                                                 printf("saved the data in file\n");
                                                  printf("\n");
                                         }
                                         else{
                                                 printf("not save\n");
                                                  printf("\n");
                                         }
                                 }
                                 else{
                                        printf("already saved\n");
                                        printf("\n");
                                 }
                                n=0;
                                break;
                         case'T':case 't':
                                sort();
                                break;
                         case'L':case'l':
                                delete_all();
                                break;
                         case'R':case'r':
                                rev();
                                break;
                 }
        }while(n);
}

