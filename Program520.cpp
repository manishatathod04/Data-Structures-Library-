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
    PNODE first ;  // already in main method first
    int iCount;

    SinglyLL()   //  default contructor
    {
      cout<<"Object of SinglLL gets created successfully\n";
      first = NULL;   //char
      iCount =0;      // char
    }

    void InsertFirst(int iNo)   // first in already add main  so nhi ghetla
    {
      PNODE newn =NULL;
      newn =new NODE;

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
      newn =new NODE;

      newn->data =iNo;
      newn->next= NULL;
      if(first==NULL)
      {
        first = newn ;
      }
      else
      {
         
      }
      iCount++;
    }

    void InsertatPos(int iNo,int iPos)
    {}

    void DeleteFirst()
    {}
    
    void DeleteLast()
    {}

    void DeleteatPos(int iPos)
    {}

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

    return EXIT_SUCCESS;

}