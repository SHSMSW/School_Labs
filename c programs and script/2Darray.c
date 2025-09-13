/***************************************
* 24w LabTest 2 *
* Author: Last name, first name *
* Email: Your email address *
* EECS_username: Your eecs login user name *
* York Student #: Your student number *
****************************************/

#include<stdlib.h>
#include<stdio.h>
#include<string.h>

#define SIZE 6
#define MAXCOLS 15


void print2D(char p[][MAXCOLS], int);
void reverse2D(char p[][MAXCOLS], int); 
void largestIndex (char p[][MAXCOLS], int, int *, int *);

int main(int argc, char *argv[]){
  // the 2D array has SIZE rows
  // ONLY CHANGE ... WITH YOUR CODE. DON'T CHANGE OTHER CODE IN MAIN

  char message[][MAXCOLS] = {"Basic 1", "Abacas 2", "Diligent 3", "Education 4", "Country 5", "Float 6"};
  print2D( ... );
  int r, c;
  largestIndex( ... );
  printf("\nindex of largest character: [%d][%d] '%c'", r, c, message[r][c] );
  printf("\n\n== after reversing ==\n");
  reverse2D( ... );
  print2D( ...);
}

// print the first n rows of the 2D array
void print2D(char p[][MAXCOLS], int n)
{

}                   


// reverse the first n rows of the 2D array
 void reverse2D(char p[][MAXCOLS], int n)
 {

 }

// find index of the 'largest' char in first n rows of p, set to pointees of r and c
 void largestIndex(char p[][MAXCOLS],int n,  int* r, int * c)
 {
     
 }

