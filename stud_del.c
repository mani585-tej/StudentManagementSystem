#include"student.h"

void stud_del(ST **ptr){
    if(*ptr==NULL){
        printf("List is empty\n");
        return;
    }
    printf("Enter your choice to Delete the Record : \n");
    printf("1. Delete by Roll Number\n");
    printf("2. Delete by Name\n");
    int choice;
    scanf("%d",&choice);

    if(choice==1){
        int n;
        printf("Enter the Roll Number to Delete the Record : \n");  
        scanf("%d",&n);
        ST *temp=*ptr,*prv=NULL;
        while(temp!=0){
            if(temp->rollno==n){
                if(temp==*ptr)
                    *ptr=temp->next;
                else
                prv->next=temp->next;

                free(temp);
                printf("Record Deleted Successfully\n");
                temp=NULL;
                return;
            }
            else{
                prv=temp;
                temp=temp->next;
            }
        }
        printf("The data does not exist in the list\n");
    }
    else if(choice==2){
        char name[20];
        printf("Enter the Name to Delete the Record : \n");
        scanf("%19s",name);
        ST *temp=*ptr,*prv;
        while(temp!=0){
            if(strcmp(temp->name,name)==0){
                if(temp==*ptr)
                    *ptr=temp->next;
                else
                prv->next=temp->next;

                free(temp);
                printf("Record Deleted Successfully\n");
                temp=NULL;
                return;
            }
            else{
                prv=temp;
                temp=temp->next;
            }
        }
        printf("The data does not exist in the list\n");
    }
    else{
        printf("Invalid choice\n");
    }
}