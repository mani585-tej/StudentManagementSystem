#include"student.h"

int main(){
    char option;
    int eop;
    ST *hptr=0;
    load_file(&hptr);
    while(1){
	system("clear");
        printf("\t+--------------------------------------+\n");
        printf("\t|     STUDENT RECORD MENU              |\n");
        printf("\t+--------------------------------------+\n");
        printf("\t| A/a : Add New Record                 |\n");
        printf("\t| D/d : Delete a Record                |\n");
        printf("\t| S/s : Show the list                  |\n");
        printf("\t| M/m : Modify a Record                |\n");
        printf("\t| V/v : Save                           |\n");
        printf("\t| T/t : Sort                           |\n");
        printf("\t| E/e : Exit                           |\n");
        printf("\t+--------------------------------------+\n");
        printf("Enter Your Choice: \n");
        scanf(" %c",&option);
        switch(option){
            case 'A':
            case 'a': system("clear");
		      stud_add(&hptr);
		      while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 'D':
            case 'd': 
		      system("clear");
	    	      stud_del(&hptr);
		      while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

           case 'S':
           case 's': 
		system("clear");
	    	stud_show(hptr);    
		      while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
           break;

            case 'M':
            case 'm':
		system("clear");
	   	stud_mod(&hptr);
		      while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 'V':
            case 'v': 
		system("clear");
	    	stud_save(hptr);
		      while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 'T':
            case 't':
		      system("clear");
	    	      stud_sort(hptr);
		      while(getchar()!='\n');
		      printf("\nPress Enter to Continue\n");
		      getchar();
            break;

            case 'E':
            case 'e':
           		stud_exit(hptr);

            default: printf("Invalid Choice , Please Try Again\n");
        }
    }
}

