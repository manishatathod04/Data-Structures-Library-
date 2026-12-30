#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node 
{
  int data;
  struct node *lchild;
  struct node *rchild;

};

typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;

void Insert(PPNODE first,int iNo)
{
    PNODE newn =NULL;
    PNODE temp = newn ;
    newn = (PNODE)malloc(sizeof(NODE));

    newn->data= iNo;
    newn->lchild=NULL;
    newn->rchild=NULL;

    if(*first==NULL) // tree empty  // root
    {
         *first = newn; 
    }
    else // tree contain atleast one node
    {
     temp = *first;
     
     while(1)   // unconditional loop // 1 means true  // while()-> infinete loop 
     {
      if(iNo== temp -> data)  // duplicate element
      {
        printf("Unble to insert : Duplicate elements\n");
        free(newn);
        break;

      }
      else if(iNo< temp-> data)   // data is smaller than data 21  // left side
      {
        if(temp -> lchild==NULL)
        {
            temp -> lchild = newn;
            break;
        }
        temp = temp ->lchild;
      }
      else if(iNo> temp -> data)  // data is bigger than data // right
      {
        if(temp -> rchild==NULL)
        {
            temp -> rchild = newn;
            break;
        }
        temp = temp ->rchild;
      }
     }
    }
}
void Inorder(PNODE first)
{
  if(first != NULL)
  {
    Inorder(first->lchild);
    printf("%d\n",first -> data);
    Inorder(first->rchild);
  }
}

void Preorder(PNODE first)
{
  if(first != NULL)
  {
    printf("%d\n",first -> data);   // Preorder so vrti

    Preorder(first->lchild);
    
    Preorder(first->rchild);
  }
}

void Postorder(PNODE first)
{
  if(first != NULL)
  {
     Postorder(first->lchild);
    
     Postorder(first->rchild);

    printf("%d\n",first -> data);   // post ahe so khali
  }
}

bool Search(PNODE first, int iNo)
 {
    bool bFlage = false;

    while(first != NULL)

    {
      if(iNo ==first ->data)
      {
         bFlage = true;
         true;
      }
      else if(iNo<first->data)
      {
           first = first->lchild;
      }
      else if(iNo> first->data)
      {
         first = first->rchild;
      
      }
    }
    return bFlage;
 }

 int Count(PNODE first)
 {
  static int iCount =0;   // new in static

  if(first != NULL)
  {
    iCount++;
    Count(first->rchild);
    Count(first->lchild);
  }
    return iCount;
 }

 int CountParent(PNODE first)
 {
  static int iCount =0;   // new in static

  if(first != NULL)
  {
    if((first->rchild != NULL )||( first-> lchild != NULL))
    {
      iCount++;
    }
    
    CountParent(first->rchild);
    CountParent(first->lchild);
  }
    return iCount;
 }

 int CountLeaf(PNODE first)
 {
  static int iCount =0;   // new in static

  if(first != NULL)
  {
    if((first->rchild == NULL) && ( first-> lchild == NULL))
    {
      iCount++;
    }
      
    CountLeaf(first->rchild);
    CountLeaf(first->lchild);
  }
    return iCount;
 }

int main()
{
    PNODE head = NULL;
    bool bRet = false;
    int iRet =0;


        Insert(&head,11);   // root data
        Insert(&head,7);
        Insert(&head,21);
        Insert(&head,15);
        Insert(&head,9);
        Insert(&head,51);
        Insert(&head,40);
        Insert(&head,51);
        Insert(&head,29);
        Insert(&head,5);
        Insert(&head,4);
        Insert(&head,6);

        printf(" \n Inorder Display\n");
        Inorder(head);

        iRet =Count(head);
        printf(" Number of nodes : %d\n",iRet);

        iRet =CountParent(head);
        printf(" Number of  parents nodes : %d\n",iRet);

        iRet =CountLeaf(head);
        printf(" Number of  Leaf nodes : %d\n",iRet);

     return EXIT_SUCCESS;
}