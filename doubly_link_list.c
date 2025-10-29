#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *rlink;
    struct node *llink;
};
typedef struct node * NODE;
NODE getnode(){
    NODE x;
    x=(NODE)malloc(sizeof(struct node));
    if(x==NULL){
        printf("Memory allocation failed\n");
        return NULL;
    }
    return x;
}

NODE insert_front(NODE head,int item){
    NODE temp,cur;
    temp=getnode();
    temp->info=item;
    if(head->rlink==NULL){
        head->rlink=temp;
        temp->llink=head;
        temp->rlink=NULL;
        return head;
    }
    cur=head->rlink;
    temp->rlink=cur;
    cur->llink=temp;
    head->rlink=temp;
    temp->llink=head;
    return head;
}
NODE delet_front(NODE head){
    NODE cur,next;
    cur=head->rlink;
    if(head->rlink==NULL){
        printf("List is empty\n");
        return head;
    }
    else if(cur->rlink==NULL){
        printf("Deleted element is %d\n",cur->info);
        head->rlink=NULL;
        free(cur);
        return head;
    }
    else{
        next=cur->rlink;
        head->rlink=next;
        next->llink=head;
        printf("Deleted element is %d\n",cur->info);
        free(cur);
        return head;
    }
}
NODE insert_rear(NODE head,int item){
    NODE temp,cur;
    temp=getnode();
    temp->info=item;
    cur=head->rlink;
    if(head->rlink==NULL){
        head->rlink=temp;
        temp->llink=head;
        temp->rlink=NULL;
        return head;
    }
    while(cur->rlink!=NULL){
        cur=cur->rlink;
    }
    temp->llink=cur;
    temp->rlink=NULL;
    cur->rlink=temp;
    return head;
}
NODE delet_rear(NODE head){
    NODE cur,prev;
    cur=head->rlink;
    if(head->rlink==NULL){
        printf("List is empty\n");
        return head;
    }
    else{
        while(cur->rlink!=NULL){
            cur=cur->rlink;
        }
        prev=cur->llink;
        printf("Deleted element is %d\n",cur->info);
        prev->rlink=NULL;
        free(cur);
        return head;
    }
    
}
void display(NODE head){
    NODE cur;
    if(head->rlink==NULL){
        printf("List is empty\n");
        return;
    }
    else{
        cur=head->rlink;
        printf("The elements of the double link list are:");
        while(cur->rlink!=NULL){
            printf("%d\t",cur->info);
            cur=cur->rlink;
        }
        printf("%d\n",cur->info);
    }
}
int main(){
    NODE head;
    head=getnode();
    head->info=0;
    head->rlink=NULL;
    head->llink=NULL;
    int choice,item;
    while(1){
    printf("Menu\n");
    printf("Enter your choice\n");
    printf("1.Insert front\n2.Delete front\n3.Insert rear\n4.Delete rear\n5. Dispaly\n6. exit\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:printf("Enter the item to insert:");
        scanf("%d",&item);
        head=insert_front(head,item);
        break;
        case 2:head=delet_front(head);
        break;
        case 3:printf("Enter the item to insert:");
        scanf("%d",&item);
        head=insert_rear(head,item);
        break;
        case 4:head=delet_rear(head);
        break;
        case 5:display(head);
        break;
        case 6:exit(0);
        default:printf("\nEnter a valid choice:\n");
    }}
    return 0;
}