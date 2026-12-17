#include"student.h"

// ST *header=0;
void stud_mod(ST **ptr){
    int mroll;
    char mop,newName[30],findName[30];
    float newPercentage,findPercentage;
    if(*ptr==0){
    	printf("\tList is Empty.\n");
	return;
    }
    ST *user=NULL   ;
    printf("R/r : Roll Number\nN/n : Name\nP/p : Percentage\n");
    printf("Enter your choice : \n");
    int count=0;
    scanf(" %c",&mop);
    if(mop=='R'||mop=='r'){
        printf("Enter Roll Number based details you want to modify\n");
        scanf("%d",&mroll);
        user=getUserByRoll(ptr,mroll);
    }
    else if(mop=='n'||mop=='N'){
	    ST *found;
        printf("Enter Name you want to modify :\n");
        scanf("%29s",findName);
        found = getUserByUserName(ptr,findName,&count);
	if(count==0){
		printf("No match records found !\n");
	}
	else if(count==1){
		user=found;
	}
	else{
        	printf("Enter Roll Number you want to modify\n");
        	scanf("%d",&mroll);
        	user=getUserByRoll(ptr,mroll);
	}
    }
    else if(mop=='p'||mop=='P'){
	ST *found;
        printf("Enter Percentage you want to modify :\n");
        scanf("%f",&findPercentage);
        found = getUserByUserPercentage(ptr,findPercentage,&count);
        if(count==0){
		printf("No match records found !\n");
	}
	else if(count==1){
		user=found;
	}
	else{
        	printf("Enter Roll Number you want to modify\n");
        	scanf("%d",&mroll);
        	user=getUserByRoll(ptr,mroll);
	}
    }
    else{
        printf("Invalid Option Please Enter Valid Option\n");
        return;
    }

    //printf("DEBUG count=%d\n",count);
    //If roll number not found means it will return null 
    if(user==NULL)
    return;

    printf("If you want to modify the name then enter N/n or if you don't want to modify enter any key\n");
    scanf(" %c",&mop);
    if(mop=='N'||mop=='n'){
        printf("Please Enter the New Name: \n");
        scanf("%19s",newName);
        strcpy(user->name,newName);
    }
    printf("If you want to modify the percentage then enter P/p or if you don't want to modify enter any key\n");
    scanf(" %c",&mop);
    if(mop=='P'||mop=='p'){
        printf("Please Enter the New Percentage: \n");
        scanf("%f",&newPercentage);
        user->percentage=newPercentage;
    }
    
}

ST *getUserByRoll(ST **ptr,int mroll){
    ST *temp=*ptr;
    while(temp!=NULL){
        if(temp->rollno==mroll){
            return temp;
        }
        else{
            temp=temp->next;
        }
    }
    printf("User not found with the roll number.\n");
    return NULL;
}

ST *getUserByUserName(ST **ptr, char findName[30],int *count){
    ST *temp = *ptr;
    ST *found=NULL;
    printf("\tSTUNDENT RECORDS BASED ON NAMES\n");
    while(temp != NULL){
        if(strcmp(temp->name, findName) == 0){
            printf("\t%-8d %-8s %.2f\n",temp->rollno,temp->name,temp->percentage);
	    (*count)++;
	    found=temp;
        }
        temp = temp->next;
    }
    return found;

}

ST *getUserByUserPercentage(ST **ptr, float findPercentage,int *count){
    ST *temp = *ptr;
    ST *found=NULL;
    printf("\tSTUNDENT RECORDS BASED ON PERCENTAGE\n");
    while(temp != NULL){
        if(temp->percentage==findPercentage){
            printf("%d %s %.2f\n",temp->rollno,temp->name,temp->percentage);
	    (*count)++;
	    found=temp;
        }
        temp = temp->next;
    }
    return found;
}


