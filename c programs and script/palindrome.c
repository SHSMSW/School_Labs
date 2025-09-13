// your information goes here
/***************************************
* 23f - Labtest2 *
* Author: Last name, first name *
* EECS/Prism username: Your eecs login username *
* Yorku Student #: Your student number *
* Email: Your email address *
****************************************/

#include <stdio.h>

#define SIZE 46

//... more headers, declarations, as needed

int main ()
{   
   int result;  char c; int i;  int count=0;
   char arr[SIZE];
  
   fgets(arr,SIZE,stdin);  // a trailing \n is read in
   while (    )
   {
      ...
      
      // print backwards
      printReverse(arr);
   
      if (isPalindrome (arr)) 
         printf ("\nIs a palindrome.\n\n");
      else 
         printf ("\nNot a palindrome.\n\n");
 
      ...
    }
    return 0;
}


// determine if str is a palindrome
// do not use array index in the function
// do not create extra arrays
int isPalindrome (char * str)
{

}

// print reversely
// do not use array index in the function
// do not create extra arrays
void printReverse(char * str)
{

}
