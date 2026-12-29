 // Singly Linear Linked list 
#include <iostream>
using namespace std;

#pragma pack(1)
 struct node
{
   int data;
   struct node *next;

}; 
typedef struct  node NODE;
typedef struct node *PNODE;

#pragma pack(1)   // class madhe 1st time write
class SinglyLL
{
   public:
     PNODE first ;  // already in main method first  // so apn te method madhe value det nhi 
     int iCount;


     //Function 
    SinglyLL()   //  default contructor
    {
      cout<<"Object of SinglLL gets created successfully\n";

      first = NULL;   //char
      iCount =0;      // char
    }

    void InsertFirst(int iNo)   // first in already add main  so nhi ghetla
    {
      PNODE newn =NULL; 

      newn = new NODE;  //initionalization

      newn->data =iNo;
      newn->next= NULL;

      if(first==NULL)
      {
        first = newn ;
      }
      else
      {
        newn->next= first;
        first = newn;
      }

      iCount++;

    }

    void InsertLast(int iNo)
    {
      PNODE newn =NULL;
      PNODE temp =NULL;

      newn = new NODE;
      

      newn->data =iNo;
      newn->next= NULL;

      if(first==NULL)
      {
        first = newn ;
      }
      else
      {
        temp =first;
         while(temp->next!=NULL)   //loop 2 
         {
           temp = temp-> next;
         } 
         temp -> next =newn;
      }
      iCount++;
    }

    void InsertAtPos(int iNo,int iPos)
    {
      int i =0;

      PNODE temp = NULL;
      PNODE newn=NULL;
      
      if((iPos<1)||(iPos>iCount + 1))
      {
        cout<<"Invalid position\n";
          return;
      }
      if(iPos==1)
      {
        InsertFirst(iNo);
      }

      else if(iPos ==iCount+1)
      {
        InsertLast(iNo);
      }
      else
      {
        temp =first;

        newn = new NODE;
        
        newn -> data = iNo;
        newn -> next =NULL;

        for(i=1;i<iPos-1;i++)
        {
          temp = temp -> next;
        }

        newn ->next =temp -> next;
        temp -> next =newn;

        iCount++;

      }
    }

    void DeleteFirst()
    {
       
     PNODE temp =NULL;


      if(first==NULL)    // LL empty node
      {
        return;
      }
      else if(first-> next ==NULL)   // LL IS one node
      {
        delete first;
        first = NULL;
      }
      else    //LL Is more than one
      {
           temp = first;

            first = first -> next;
            delete temp ;
      }
      iCount--;
    }
    
    void DeleteLast()
    {
      PNODE temp =NULL;

      if(first==NULL)    // empty node
      {
        return;
      }
      else if(first-> next ==NULL)   // LL IS one node
      {
        delete first;
        first = NULL;
      }
      else    //LL Is more than one
      {
           temp = first;
           while(temp ->next->next!=NULL)
           {
            temp =temp ->next;
           }
           delete temp ->next;

           temp -> next =NULL;
      }
      iCount--;
    }

    void DeleteAtPos(int iPos)
    {
      PNODE temp = NULL;
       PNODE target =NULL;
      int i =0;

      if((iPos<1)||(iPos>iCount))
      {
        cout<<"Invalid position\n";
          return;
      }
      if(iPos==1)
      {
        DeleteFirst();
      }

      else if(iPos ==iCount)
      {
        DeleteLast();
      }
      else
      {
        temp =first;

        for(i=1;i<iPos-1;i++)
        {
          temp = temp -> next;
        }

        target = temp -> next;

        temp -> next = temp -> next -> next;
        delete target;

        iCount--;
     }
    }

    void Display()
    {
      PNODE temp =NULL;

      temp =first;

      while(temp!=NULL)   // loop 1
      {
      cout<<"| "<<temp->data<<"| ->";
        temp =temp->next;
      }
      cout<<"NULL\n";
    }

    int Count()
    {
      return iCount;
    }
   
};


int main ()
{
   SinglyLL obj;
   int iRet =0;

   obj.InsertFirst(51);
   obj.InsertFirst(21);
   obj.InsertFirst(11);

   obj.Display();
   iRet =obj.Count();
   cout<<"Number of nodes are :"<<iRet<<endl;

   obj.InsertLast(101);
   obj.InsertLast(111);
   obj.InsertLast(121);

   obj.Display();
   iRet =obj.Count();
   cout<<"Number of nodes are :"<<iRet<<endl;

   obj.InsertAtPos(105,5);
   obj.Display();
   iRet =obj.Count();
   cout<<"Number of nodes are :"<<iRet<<endl;

   obj.DeleteAtPos(5);
   obj.Display();
   iRet =obj.Count();
   cout<<"Number of nodes are :"<<iRet<<endl;

    return EXIT_SUCCESS;

}