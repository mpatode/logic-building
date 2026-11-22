import java.util.Scanner;

class Program341
{
    public static void main(String A[])
    {
        int Arr[] = new int[5];
        int iCnt = 0;

        Scanner scanner = new Scanner(System.in);

        // Display default values
        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }

        // Accept elements
        System.out.println("Enter the elements : ");

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            Arr[iCnt] = scanner.nextInt();
        }

        // Display elements
        System.out.println("Elements of Array are : ");

        for(iCnt = 0; iCnt < Arr.length; iCnt++)
        {
            System.out.println(Arr[iCnt]);
        }

        scanner.close();
    }
}
