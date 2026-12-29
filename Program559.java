  
class node   // like struct in c&c++
{
    public int data;
    public node next; 
    
    public  node()
    {
      System.out.println("Object gets created");
    }
  }

class Program559
{

   public static void main(String A[])
   {
     
     node obj =new node();

     obj.data= 11;
     obj.next = null;

   }
  }
