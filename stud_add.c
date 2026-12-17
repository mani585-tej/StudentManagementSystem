#include"student.h"
int roll = 1;
void stud_add(ST **ptr){
    ST *newdata=(ST *)malloc(sizeof(ST));
    if(newdata==NULL){
        printf("Memory Allocation failed\n");
        return;
    }
    newdata->rollno = roll;
    roll++;
    printf("Enter Student Name : \n");
    scanf("%19s",newdata->name);
    printf("Enter Student Percentage :\n");
    scanf("%f",&newdata->percentage);

    if(*ptr==0){
        newdata->next=*ptr;// in place *ptr we can also keep NULL
        *ptr=newdata;
    }
    else{
        ST *last=*ptr;
        while((last->next)!=0){
            last=last->next;
        }
        newdata->next=last->next;
        last->next=newdata;
    }

}