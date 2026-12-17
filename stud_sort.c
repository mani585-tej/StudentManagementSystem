#include"student.h"

void stud_sort(ST *ptr){
    ST *temp=ptr;
    int c=0;
    if(temp==NULL){
    	printf("List is empty\n");
	return;
    }
    while(temp!=NULL){
        c++;
        temp=temp->next;
    }
    char choice;
    printf("N/n : Sort by Name\nP/p : Sort by Percentage\n");
    printf("Enter Your Choice : \n");
    scanf(" %c",&choice);
    ST **p=(ST **)malloc(c*sizeof(ST *));
    for(int i=0;i<c;i++){
        p[i]=ptr;
        ptr=ptr->next;
    }
    if(choice=='N'||choice=='n'){
            sortByName(p,c);
    }
    else if(choice=='P'||choice=='p'){
            sortByPercentage(p,c);  
    }
    else{
        printf("Invalid choice\n");
        return;
    }
}

void sortByName(ST **p,int c){
        ST *temp;
        int index=0;
        for(int i=0;i<c-1;i++){
            index=i;
            for(int j=i+1;j<c;j++){
                if(strcmp(p[index]->name,p[j]->name)>0){
                    index=j;
                }
            }
            temp=p[i];
            p[i]=p[index];
            p[index]=temp;
        }

        // Print sorted records here
	printf("\t\t**** STUDENTS RECORD SORTED BASED ON NAMES ****\n");
	printf("\t\t+----------------------------------------------+\n");
	printf("\t\t|Roll Number    |   Name        |  Percentage  |\t\n");
	printf("\t\t+----------------------------------------------+\n");
        for(int i = 0; i < c; i++)
        {
            printf("\t\t| %-8d\t| %-8s\t|  %.2f       |\n",p[i]->rollno,p[i]->name,p[i]->percentage);
        }
	printf("\t\t+----------------------------------------------+\n");
}

void sortByPercentage(ST **p,int c){
        ST *temp;
        int index=0;
        for(int i=0;i<c-1;i++){
            index=i;
            for(int j=i+1;j<c;j++){
                if(p[index]->percentage<p[j]->percentage){
                    index=j;
                }
            }
            temp=p[i];
            p[i]=p[index];
            p[index]=temp;
        }

        // Print sorted records here
	printf("\t\t*** STUDENTS RECORD SORTED BASED ON PERCENTAGE ***\n");
	printf("\t\t+----------------------------------------------+\n");
	printf("\t\t|Roll Number    |   Name        |  Percentage  |\t\n");
	printf("\t\t+----------------------------------------------+\n");
        for(int i = 0; i < c; i++)
        {
            printf("\t\t| %-8d\t| %-8s\t|  %.2f       |\n",p[i]->rollno,p[i]->name,p[i]->percentage);
        }
	printf("\t\t+----------------------------------------------+\n");
	
}
