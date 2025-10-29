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

NODE insert_front(NODE last,int item){
    NODE cur;
    cur=getnode();
    cur->info=item;
    if(last==NULL){
        cur->link=cur;
        last=cur;
    }
    else{
        cur->link=last->link;
        last->link=cur;
    }
    return last;
}
NODE delet_front(NODE last){
    NODE cur,next;
    if(last==NULL){
        printf("List is empty\n");
        return last;
    }
    else if(last->link==last){
        printf("Deleted element is %d\n",last->info);
        free(last);
        return NULL;
    }
    else{
        cur=last->link;
        next=cur->link;
        printf("Deleted element is %d\n",cur->info);
        free(cur);
        last->link=next;
        return last;
    }
}
NODE insert_rear(NODE last,int item){
    NODE temp;
    temp=getnode();
    temp->info=item;
    if(last==NULL){
        temp->link=temp;
        return temp;
    }
    else{
        temp->link=last->link;
        last->link=temp;
        return temp;
    }
}
NODE delet_rear(NODE last){
    NODE cur;
    if(last==NULL){
        printf("List is empty\n");
        return last;
    }
    else if(last->link==last){
        printf("Deleted element is %d\n",last->info);
        free(last);
        return NULL;
    }
    else{
        cur=last;
        while(cur->link!=last){
            cur=cur->link;
        }
        cur->link=last->link;
        printf("Deleted element is %d\n",last->info);
        free(last);
        return (cur);
    }
    
}
void display(NODE last){
    NODE cur;
    if(last==NULL){
        printf("List is empty\n");
        return;
    }
    else{
        cur=last->link;
        printf("The elements of circular link list are:");
        while(cur!=last){
            printf("%d\t",cur->info);
            cur=cur->link;
        }
        printf("%d\n",cur->info);
        return;
    }
}
int main(){
    NODE last;
    last=NULL;
    int choice,item;
    while(1){
    printf("Menu\n");
    printf("Enter your choice\n");
    printf("1.Insert front\n2.Delete front\n3.Insert rear\n4.Delete rear\n5. Dispaly\n6. exit\n");
    scanf("%d",&choice);
    switch(choice){
        case 1:printf("Enter the item to insert:");
        scanf("%d",&item);
        last=insert_front(last,item);
        break;
        case 2:last=delet_front(last);
        break;
        case 3:printf("Enter the item to insert:");
        scanf("%d",&item);
        last=insert_rear(last,item);
        break;
        case 4:last=delet_rear(last);
        break;
        case 5:display(last);
        break;
        case 6:exit(0);
        default:printf("\nEnter a valid choice:\n");
    }}
    return 0;
}