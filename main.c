///// This code is just a self learning assignment 
#include <stdio.h>

// prototypes declarations : 
void splashScreen();
int MainMenu(int a);

// of course the main function
int main(void){
  int b = 0;
  int theNum = 0;
 
 //that where i call thee functions and intract with them 
  splashScreen();
  theNum = MainMenu(b);

// test if the menu function is working properly
   printf("you had entered : %d ", theNum);
  
  return 0;
}

// all functions definitions:

void splashScreen(){
 printf("\n=========================\n");
 printf("\n===SENSOR MONITOR v1.0===\n");
 printf("\n=========================\n");
}

// this function shows the Main Menu of the app, and gets and returns the input from
int MainMenu(int a){
printf ("\n1. Enter temperature");
printf ("\n2. Display system status");
printf ("\n3. Exit\n");
printf ("\n\nSelect an option:\n");
  scanf ("%d" , &a);
return a;
}
