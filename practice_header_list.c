#include<stdio.h>
#include<stdlib.h>
struct node{
    int info;
    struct node *link;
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
    NODE temp;
    temp=getnode();
    temp->info=item;
    if(head->link==head){
        head->link=temp;
        temp->link=head;
        return head;
    }
    else{
        temp->link=head->link;
        head->link=temp;
        return head;
    }
}
NODE delet_front(NODE head){
    NODE cur;
    if(head->link==head){
        printf("List is empty\n");
        return head;
    }
    cur=head->link;
    head->link=cur->link;
    printf("Deleted element is %d\n",cur->info);
    free(cur);
    return head;
}
NODE insert_rear(NODE head,int item){
    NODE temp,cur;
    temp=getnode();
    temp->info=item;
    if(head->link==head){
        head->link=temp;
        temp->link=head;
        return head;
    }
    cur=head->link;
    while(cur->link!=head){
        cur=cur->link;
    }
    cur->link=temp;
    temp->link=head;
    return head;
}
NODE delet_rear(NODE head){
    NODE cur,prev;
    if(head->link==head){
        printf("List is empty\n");
        return head;
    }
    cur=head->link;
    while(cur->link!=head){
        prev=cur;
        cur=cur->link;
    }
    printf("Deleted element is %d\n",cur->info);
    prev->link=cur->link;
    free(cur);
    return head;
    
}
void display(NODE head){
    NODE cur;
    if(head->link==head){
        printf("List is empty\n");
        return;
    }
    else{
        cur=head->link;
        printf("The elements of circular link list are:");
        while(cur->link!=head){
            printf("%d\t",cur->info);
            cur=cur->link;
        }
        printf("%d\n",cur->info);
    }
}
int main(){
    NODE head;
    head=getnode();
    head->info=0;
    head->link=head;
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