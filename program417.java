
class Student
{
    public int Rno;
    public String Name;
    public float Marks;
    public String City;
    
    @Override
    public String toString()
    {
        System.out.println("Inside toString Method");
        return "Student Details";
    }
    }


class program416
{
    public static void main(String A[])
    {
        Student sobj = new Student();

        sobj.Rno = 11;
        sobj.Name = "Manoj";
        sobj.Marks = 89.78f;
        sobj.City = "Pune";

        System.out.println(sobj);   //Implecite call to toString
        
    }

    
}
