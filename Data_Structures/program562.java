
import javax.swing.Icon;

// Singly Linear Linked list in Java
class node 
{
    public int data;
    public node next;

    public node(int no) 
    {
        this.data = no;
        this.next = null;
    }
}


class SinglyLL
{
    public node first;
    public int iCount;

    public SinglyLL()
    {
        System.out.println("Object created Successfully");

        this.first = null;
        this.iCount = 0;
    }

    public void InsertFirst(int iNo)
    {}
    public void InsertLast(int iNo)
    {}
    public void InsertAtPos(int iNo, int iPos)
    {}

    public void DeleteFirst()
    {}
    public void DeleteLast()
    {}
    public void DeleteAtPos(int iNo, int iPos)
    {}
    
    public void Display()
    {}

    public int Count()
    {
        return this.iCount;
    }
}


class program562
{
    public static void main(String A[]) 
    {
        SinglyLL obj = new SinglyLL();
        
    }
}
