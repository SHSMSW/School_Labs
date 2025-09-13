/***************************************
* 24w LabTest2 *
* Author: Last name, first name *
* Email: Your email address *
* EECS_username: Your eecs login user name *
* York Student #: Your student number *
****************************************/

#include <stdio.h>

//more header files and declarations as needed


#define SIZE 10

   
int main(int argc, char *argv[]){
  int a,b;
  char arr [SIZE];

  printf("Enter a word of positive number or 'quit': " );
  scanf("%s", arr);

  while( ...      )
  {
    printf("%s", arr);

    a = atoi(arr);
    printf("atoi:    %d (%#o, %#X)\t%d\t%d\n", a,a,a, a*2, a*a);

    b = my_atoi(arr);
    printf("my_atoi: %d (%#o, %#X)\t%d\t%d\n", b,b,b, b*2, b*b);

   
    /* read again */
     ....
  }

  return 0;

}

/* convert an array of digit characters into a decimal int. 
   Input may start with a 0 or 0X 0x. 
   Either a valid Decimal or Octal or Hexdecimal integer literal.
*/

int my_atoi (char c[])
{


}
