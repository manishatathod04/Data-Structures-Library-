 // Singly  circular liked list
#include <iostream>
using namespace std;

#pragma pack(1)
struct node 
{
   int data;
   struct node  *next;

};

 typedef struct node NODE;
 typedef struct node *PNODE;

 #pragma pack(1)
 class SinglyCL
 {
    public :

    PNODE first ;
    PNODE last;
    int iCount;

    SinglyCL()
    {
        cout<<"Object created successfully : \n";
        first =NULL;
        last =NULL;
        int iCount =0;
    }

    void InsertFirst(int iNo)
    {
        PNODE newn =NULL;

        newn = new node;

        newn ->data =iNo;
       newn->next=NULL;

    if((first ==NULL)&&(last ==NULL)) // LL is empty
    {
        first =newn;
        last = newn;
    }
    else                       //LL contain atleast one node
    {
        newn ->next = first;
        first = newn;
    }

    (last) -> next = first;

     iCount++;

    }
    void InsertLast(int iNo)
    {
        PNODE newn = NULL;

        newn = new node;

        newn ->data =iNo;
        newn->next=NULL;

    if((first ==NULL)&&(last ==NULL)) // LL is empty
    {
        first =newn;
        last = newn;
    }
    else                       //LL contain atleast one node
    {
      (last)-> next =newn;
      last =newn;
    }

    (last) -> next = first;

    iCount++;

    }

    void InsertAtPos(int iNo,int iPos)
    {
        PNODE newn =NULL;
        PNODE temp =NULL;

         int i =0;
     

    

    if((iPos<1)||(iPos>iCount+1))
    {
      printf(" Invalide position\n");
      return;
    }

    if(iPos ==1)
    {
        InsertFirst(iNo);
    }
    else if(iPos == iCount+1)
    {
        InsertLast(iNo);
    }
    else
    {
      newn =new node;
      
      newn -> data =iNo;
      newn -> next =NULL;

      temp = first ;

      for(i=1;i<iPos-1;i++)
      {
        temp = temp -> next;
      }

      newn -> next = temp -> next;
       temp -> next =newn;
    }
       iCount ++;

    }

    void DeleteFirst()
    {
      if ((first==NULL) && (last ==NULL))  //LL IS EMPTY
        {
            return;
        }
        else if( first == last)  // LL is contain one node
        {
            delete(first);
            first =NULL;
            last =NULL;
        }
        else
        {
            first = (first) -> next;

            delete((last)->next);  // IMP

            (last) -> next = first;
        }
        iCount--;
    }
    void DeleteLast()
    {
         PNODE temp= NULL;
  
    if ((first==NULL) && (last ==NULL))  //LL IS EMPTY
    {
        return;
    }
    else if( first == last)  // LL is contain one node
    {
        delete(first);
        first =NULL;
        last =NULL;
    }
    else
    {
        temp =first;

        while( temp -> next != last)
        {
        temp = temp-> next ;
        }

        delete(last); 
        last = temp;

     (last) -> next =first;

     iCount--;
    }
}
    void DeleteAtPos(int iPos)
    {
        PNODE temp =NULL;
        int i =0;
        int iSize =0;
        PNODE target =NULL;

        

        if((iPos<1)||(iPos>iCount))
        {
        printf(" Invalide position\n");
        return;
        }

        if(iPos ==1)
        {
            DeleteFirst();
        }
        else if(iPos == iCount)
        {
        DeleteLast();
        }
        else
        {
        temp = first ;

        for(i=1;i<iPos-1;i++)
        {
            temp = temp -> next;
        }

        target = temp -> next;
        temp -> next = temp-> next -> next;

        delete(target);
        }
        iCount--;
    }
    void Display()
    {
        if(first ==NULL && last ==NULL)   // issue solved in display function ch
    {
        return ;
    }
     do
     {
        printf("| %d | -> ",first -> data);
        first = first -> next;
        
     } while (first != last->next);
     printf("\n");
    }

    int Count()
    {
        int iCount =0;

    if(first ==NULL && last ==NULL)   // issue solved in display function ch
    {
        return  0;
    }
     do
     {
        iCount ++;
        first = first -> next;
        
     } while (first != last->next);
       return iCount;
       
    }
 };

 

int main ()
{
    SinglyCL obj;
    int iRet=0;

   
    obj.InsertFirst(51);
    obj.InsertFirst(21);
    obj.InsertFirst(11);
    obj.Display();
    iRet= obj.Count();
    printf("Number of nodes are : %d\n",iRet);

    obj.InsertLast(101);
    obj.InsertLast(111);
    obj.InsertLast(121);
    obj.Display();
    iRet= obj.Count();
   printf("Number of nodes are :%d\n",iRet);

    obj.DeleteFirst();
    obj. Display();
    iRet= obj.Count();
    printf("Number of nodes are :%d\n",iRet);

    obj.InsertAtPos(105,5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    obj.DeleteAtPos(5);
    obj.Display();
    iRet = obj.Count();
    cout<<"Number of nodes are : "<<iRet<<endl;

    return EXIT_SUCCESS;
}