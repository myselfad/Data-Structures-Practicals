#include <stdio.h>
#include <string.h>
#define max 100

char BackStack[max][50];
char ForwardStack[max][50];
int bTop = -1;
int fTop = -1;
char CurrentPage[50] = "Home Page";

void visit(){

    char NewPage[50];
    printf("Enter new page: ");
    scanf("%49s", NewPage);

    if (bTop == max - 1){
        printf("Back stack is full\n");
        return;
    }

    bTop++;
    strcpy(BackStack[bTop], CurrentPage);
    strcpy(CurrentPage, NewPage);
    fTop = -1;
}

void back(){
    if (bTop == -1){
        printf("No Back Page\n");
        return;
    }
    if (fTop == max-1){
        printf("Forward stack is full\n");
        return;
    }

    fTop++;
    strcpy(ForwardStack[fTop], CurrentPage);
    strcpy(CurrentPage, BackStack[bTop]);
    bTop--;
    printf("Current Page is: %s\n", CurrentPage);
}

void forward(){
    if (fTop == -1){
        printf("No Forward Page\n");
        return;
    }
    if (bTop == max-1){
        printf("Back stack is full\n");
        return;
    }

    bTop++;
    strcpy(BackStack[bTop], CurrentPage);
    strcpy(CurrentPage, ForwardStack[fTop]);
    fTop--;
    printf("Current Page is: %s\n", CurrentPage);
}

void display(){
    printf("Current Page is: %s\n", CurrentPage);
}


int main(){
  int choice;
  do{
    printf("\n1. Visit New Page");
    printf("\n2. Back Navigation");
    printf("\n3. Forward Navigation");
    printf("\n4. Display Current Page");
    printf("\n5. Exit");

    printf("\nEnter choice: ");
    scanf("%d", &choice);

    switch(choice){
      case 1:
      visit();
      break;

      case 2:
      back();
      break;

      case 3:
      forward();
      break;

      case 4:
      display();
      break;

      case 5:
      printf("\nExiting program...");
      return 0;


      default :
      printf("Invalid Choice");
      }
    }

  while(choice!=5);
  return 0;

}