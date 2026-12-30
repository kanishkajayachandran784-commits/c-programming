
#include <stdio.h>
#include <stdlib.h>
int size=0;
struct node *head=NULL;
struct node{
    int data;
    struct node *next;
};
struct node *createnode(int data){
    struct node *temp=malloc(sizeof(struct node));
    temp ->data=data;
    temp -> next=NULL;
    return temp;
}
void insertfirst(int data){
    struct node *newnode=createnode(data);
    if(head==NULL){
        head=newnode;
    }else{
        newnode->next=head;
        head=newnode;
    }
    size++;
}
void append(int data){
    struct node *newnode=createnode(data);
    if(head==NULL){
        head=newnode;
    }else{
        struct node *temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }temp->next=newnode;
        size++;
    }
}void insertspecific(int index,int data){
 struct node *newnode=createnode(data);
 if(index==0){
     insertfirst(data);
 }else if(index==size){
     append(data);
 }
 else if(index>=1 && index<=size-1){
     struct node *temp=head;
     for(int i=0;i<index-1;i++){
         temp=temp->next;     }
         newnode->next=temp->next;
         temp->next=newnode;
         size++;
 }else{
     printf("index out of bound");
 }
}
void deletelast(){
    if(head->next==NULL){
        free(head);
        head=NULL;
    }else{
      struct node *temp=head;
      while(temp->next->next!=NULL){
      temp=temp->next;
      
    }free(temp->next);
      temp->next=NULL;
  }size--;
}
void deletespecific(int index){
    if(index<0 || index >= size){
        return;
    }
    struct node *temp=head;
    if(index==0){
        head=head->next;
        free(temp);
    }else{
        for(int i=0;i<index-1;i++){
            temp=temp->next;
        }
        struct node *del=temp->next;
        temp->next=del->next;
        free(del);
    }
    size--;
}

void print(){
    struct node *temp=head;
    while(temp!=NULL)
    {
        printf("%d ",temp->data);
        temp=temp->next;
        
    }printf("\n ");
}
void main(){
    int n;
    scanf("%d",&n);
    for(int i=0;i<n;i++){
        int num;
        scanf("%d",&num);
        insertfirst(num);
    
    }
    append(40);
    insertspecific(3,100);
    deletelast();
    deletespecific(2);
    print();
    
    
}