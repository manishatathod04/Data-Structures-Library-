//-------------------------------------------------
//                   C           C++           Java
//-------------------------------------------------
// Singly Liner     Done         Done          Done
// Singly Circular  Done         Done(H)
// Doubly Linear    Done         Done(H)
// Doubly Circular  Done         Done(H)
//----------------------------------------------------
class node   // like struct in c&c++
{
    public int data;
    public node next;
   
}

class Program555
{
   public static void main(String A[])
   {
     node obj1 = new node();
     node obj2= new node();
     node obj3 = new node();

     obj1.data =11;
     obj2.data =21;
     obj3.data =51;

     obj1.next = obj2;
     obj2.next = obj3;
     obj3.next = null;

     System.out.println(obj1.data);
      System.out.println(obj2.data);
       System.out.println(obj3.data);

     

     
   }
    
}