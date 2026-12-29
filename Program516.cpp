#include <iostream>
using namespace std;

 struct node
{
   int data;
   struct node *next;

}; 
typedef struct  node NODE;
typedef struct node *PNODE;

class SinglyLL
{
   public:
    PNODE first ;  // already in main method first
    int iCount;

    SinglyLL()   // contructor
    {}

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
  

    return EXIT_SUCCESS;

}