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
    {}

    void InsertLast(int iNo)
    {}

    void InsertatPos(int iNo,int iPos)
    {}

    void DeleteFirst()
    {}
    
    void DeleteLast()
    {}

    void DeleteatPos(int iPos)
    {}

    void Display()
    {}

    int Count()
    {
      return iCount;
    }
   
};


int main ()
{
   SinglyLL obj;

    return EXIT_SUCCESS;

}