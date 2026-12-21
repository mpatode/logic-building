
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
    {
        node newn = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            newn.next = first;
            first = newn;
        }
        iCount++;
    }
    public void InsertLast(int iNo)
    {
        node newn = null;
        node temp = null;

        newn = new node(iNo);

        if(first == null)
        {
            first = newn;
        }
        else
        {
            temp = first;

            while (temp.next != null) { 
                temp = temp.next;
            }
            temp.next = newn;
        }
        iCount++;
    }
    public void InsertAtPos(int iNo, int iPos)
    {}

    public void DeleteFirst()
    {
        node temp = null;
        temp = first;

        while(temp != null)
        {
            System.out.print("| "+temp.data+" | -> ");
            temp = temp.next;
        }
        System.out.println("null");
    }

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


class program565
{
    public static void main(String A[]) 
    {
        int iRet = 0;

        SinglyLL obj = new SinglyLL();
        
        obj.InsertFirst(51);
        obj.InsertFirst(21);
        obj.InsertFirst(11);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are : "+iRet);

        obj.InsertLast(101);
        obj.InsertLast(111);
        obj.InsertLast(121);

        obj.Display();
        iRet = obj.Count();
        System.out.println("Number of nodes are : "+iRet);
    }
}
