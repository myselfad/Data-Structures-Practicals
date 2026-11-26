/*
Practical 1
Aditya Marne
CO2081

1. Implement Array Operations and Searching

Write a program to store marks of students using an array.
a. Insert marks of students.
b. Delete a mark from a given position.
c. Display all marks.
d. Search a mark using Linear Search.
e. Sort the array and search using Binary Search.

*/

#include<stdio.h>

int main(){

int arr[20], n=0, marks, delete, choice, search, flag, pos;

do{

  printf("\n===STUDENT MARKS SYSTEM===");
  printf("\n 1. Insert Student Marks");
  printf("\n 2. Display All Marks");
  printf("\n 3. Delete Student Marks");
  printf("\n 4. Linear Search (Marks)");
  printf("\n 5. Binary Search (Marks)");
  printf("\n 6. Exit");
  printf("\n Enter Your Choice: ");
  scanf("%d", &choice);

   switch(choice) {
    case 1: //1.Inserting marks
    printf("Enter total number of marks to insert in the array: ");
    scanf("%d", &n);

    printf("Enter the marks: \n");
    for(int i=0; i<n; i++){
      scanf("%d", &arr[i]);
       }
    printf("Marks Entered");
    break;

    case 2: //2.Display marks
      printf("All marks: ");
      for(int i=0; i<n; i++){
        printf("\n%d", arr[i]);
      }
    break;

    case 3: //3.Deleting marks
      if (n == 0) {
          printf("Array is empty! No marks to delete.\n");
          break;
      }        
      printf("Enter marks to delete: ");
      scanf("%d", &delete);

      flag = 0;
      pos = -1;

      for(int i = 0; i < n; i++){
          if (arr[i] == delete){
              pos = i;
              flag = 1;
              break;
          }
      }
      if (flag == 1) {
          // Shift elements to the left
          for(int i = pos; i < n - 1; i++){
              arr[i] = arr[i + 1];
          }
          n--;
          printf("Marks deleted successfully!\n");
      } 
      else {
          printf("Marks not found in the array.\n");
      }
   break;

   case 4: // 4. Linear search
    printf("Enter marks to search: ");
    scanf("%d", &search);

    flag = 0;
    for(int i = 0; i < n; i++) {
        if(arr[i] == search) {
            printf("Marks found at index %d\n", i);
            flag = 1;
            break;
        }
    }
    if(flag == 0) {
        printf("Marks not found\n");
    }
    break;

    case 5: //6.Binary Search
      int low= 0;
      int high= n-1;
      int flag= 0;

      printf("Enter marks to search: ");
      scanf("%d", &search);

      while(low<=high){
        int mid= (low+high)/2;
        if(arr[mid]== search){
          printf("Marks found at index: %d\n", mid);
          flag=1;
          break;
          }
        else if(arr[mid]<search)
          low= mid+1;
        else
          high= mid-1;

        if(flag == 0) {
              printf("Marks not found\n");
              }
        }
    break;

    case 6:
      printf("Exiting...");
    break;

    default:
      printf("Invalid Input");
    break;

    }
}

while(choice!=6);{
printf(" Invalid Input");
}	


return 0;
}

/*
Output- 
student@TCOERComp-CL-VI-03:~$ cc pract1.c
student@TCOERComp-CL-VI-03:~$ ./a.out

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 1
Enter total number of marks to insert in the array: 5
Enter the marks: 
78
69
83
45
34
Marks Entered

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 2
All marks: 
78
69
83
45
34

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 4
Marks sorted successfully using Bubble Sort!

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 5
Enter marks to search: 83
Marks found at index 4

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 6
Enter marks to search: 69
Marks found at index: 2

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 3
Enter marks to delete: 34
Marks deleted successfully!

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 2
All marks: 
45
69
78
83

===STUDENT MARKS SYSTEM===
 1. Insert Student Marks
 2. Display All Marks
 3. Delete Student Marks
 4. Bubble Student Marks
 5. Linear Search (Marks)
 6. Binary Search (Marks)
 7. Exit
 Enter Your Choice: 7
Exiting... 

*/