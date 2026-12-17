#include<stdio.h>
#include<stdlib.h>
#include<string.h>
//Global Variable 
extern int roll;

//Every Time When Adding New data in this order it will add data 
typedef struct student{
    int rollno;
    char name[20];
    float percentage;
    struct student *next;
}ST;
//Function Declarations
void stud_add(ST **);
void stud_del(ST **);
void stud_show(ST *);
void stud_mod(ST **);
void stud_save(ST *);
void stud_sort(ST *);
void stud_exit(ST *);

//Function Declarations for Modification 
ST *getUserByRoll(ST **, int);
ST *getUserByUserName(ST **, char[],int *);
ST *getUserByUserPercentage(ST **, float,int *);

//Function Declaration for loading the data
void load_file(ST **);  

//Function Declaration for sorting the data
void sortByName(ST **,int);
void sortByPercentage(ST **,int);
