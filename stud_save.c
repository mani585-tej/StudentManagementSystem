#include"student.h"

void stud_save(ST *ptr){
    int count=0;
    FILE *fp=fopen("student.dat","w");
    if(fp==NULL){
        printf("Unable to open student.dat for writing\n");
        return ;
    }
    while(ptr != NULL){
        fprintf(fp,"%d  %s  %.2f\n", ptr->rollno, ptr->name, ptr->percentage);
        count++;
        ptr = ptr->next;
    }
    fclose(fp);
    printf("\t %d Records Saved !\n",count);
}

void load_file(ST **ptr){
    int r;
    char n[20];
    float p;
    ST *tail = NULL;
    int maxRoll = 0;
    FILE *fp=fopen("student.dat","r");
    if(fp==NULL){
        return;
    }
    while(fscanf(fp, "%d %19s %f", &r, n, &p) == 3){
        ST *node = (ST *)malloc(sizeof(ST));
        if(node == NULL)
            break;
        node->rollno = r;
        strcpy(node->name, n);
        node->percentage = p;
        node->next = NULL;
        if(*ptr==NULL)
            *ptr=node;
        else
            tail->next = node;
        tail = node;
        if(r>maxRoll)
        maxRoll=r;
    }
    fclose(fp);
    roll = maxRoll + 1;
}
