import java.util.Scanner;
class Digit
{
    public int CountDigits(int iNo)
    {
      int iDigits = 0;
        
        int iCount = 0;
        
        

      if(iNo < 0)
      {
        iNo = -iNo;
      }

       while(iNo != 0)
      {
        iDigits = iNo % 10;
        

       
        iNo = iNo / 10; 
            
               
        
        
      }
      return iCount;
      
        
        
     
      
       
    }
}


class program126
{
    public static void main(String A[])
    {
        Scanner scanner = new Scanner(System.in);

        int iRet = 0;

        Digit digit = new Digit();

        System.out.println("Enter number : ");
        int iValue = scanner.nextInt();

       iRet =  digit.CountDigits(iValue);
       System.out.println("number of digits :"+iRet);
    
    }
}