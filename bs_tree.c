#include<stdio.h>
#include<stdlib.h>
typedef struct node{

int val ;
struct node *left ;
struct node  *right;
}node ;

node * create (int data) ;
void insert (node ** root ,int data) ;
void travel(node *root) ;
void serarch(node *root ,int data) ;
node* find_min(node *root) ;
void delete(node **root,int data) ;
void freetree(node  **root) ;



int main()
{


    return 0;
}

node* create(int data  ) 
{
node *p=malloc(sizeof(node)) ;
p->val=data;
p->left=NULL ;
p->right=NULL ;
return p ;
}

void insert(node **root,int data)
{
if(*root==NULL)
{
    *root=create(data) ;
    return ;
}
if(data >(*root)->val)
{
    insert(&(*root)->right,data) ;
}
if(data < (*root)->val)
{
    insert(&(*root)->left,data) ;
}
}

void travel(node *root) 
{
if(root!=NULL)
{
travel(root->right) ;
printf("%d",root->val) ;
travel(root->left) ;
}
}


void search(node *root,int data)
{
if(root==NULL)
{
    printf("the value isnt found \n") ;
}
else if(root->val==data)
{
    printf("the data is found \n") ;
}
else if(root->val >data)
{
    search(root->left ,data) ;
}
else 
{
    search(root->right,data) ;
}

}
node *find_min(node *root)
{
    if(root==NULL) return NULL;

   while(root->left!=NULL)
    {
        root=root->left ;
    }
    return root ;

}
void del(node ** root ,int data)
{
if(*root ==NULL) return ;

else if(data < (*root)->val)
{
    del(&(*root)->left,data) ;
}
else if(data > (*root)->val)
{
    del(&(*root)->right ,data) ;

}
else {

if((*root)->left==NULL)
{
    node *temp=*root ;
    *root=(*root)->right ;
    free(temp) ;
}
else if((*root)->right==NULL)
{
node *temp=*root ;
*root=(*root)->left ;
free(temp) ;
}

else
{
node *p=find_min((*root)->right) ;
(*root)->val = p->val ;
del(&(*root)->right,p->val) ;
}

}

}



void freetree(node **root)
{
if(*root==NULL) return ;
freetree(&(*root)->left);
freetree(&(*root)->right);
free(*root) ;

    
}