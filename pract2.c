/* 
Aditya S Marne
Div- B
Roll no- CO2081

2. Roll Number Sorting System using Bubble Sort

Create a program to organize student roll numbers.
a. Accept roll numbers from the user.
b. Sort them in ascending order using Bubble Sort.
c. Display sorted roll numbers.
d. Display intermediate passes of sorting.

*/

#include<stdio.h>

int main(){
  int n, i, j, temp, roll[100];

  printf("Enter no. of students: \n");
  scanf("%d", &n);

  printf("Enter %d roll numbers: \n", n);
  for(i= 0; i<n; i++){
    scanf("%d", &roll[i]);
    }

  printf("\n===Bubble Sorting Passes===\n");
  for(i=0; i<n-1;i++){
    for(j=0; j<n-i-1; j++){
      if(roll[j]>roll[j+1]){

        temp= roll[j];
        roll[j]= roll[j+1];
        roll[j+1]= temp;
      }
    }

    printf("Pass %d: ", i+1);
        for (j = 0; j < n; j++){
            printf("%d ", roll[j]);
        }
        printf("\n");
  }

  printf("\n===Sorted Roll Numbers===\n");
  for (i = 0; i < n; i++){
      printf("%d ", roll[i]);
  }

  printf("\n");

  return 0;
}


/* Output-
student@TCOERComp-CL-VI-03:~$ cc pract2.c
student@TCOERComp-CL-VI-03:~$ ./a.out
Enter no. of students: 
5
Enter 5 roll numbers: 
69
88
34
45
56

===Bubble Sorting Passes===
Pass 1: 69 34 45 56 88 
Pass 2: 34 45 56 69 88 
Pass 3: 34 45 56 69 88 
Pass 4: 34 45 56 69 88 

===Sorted Roll Numbers===
34 45 56 69 88 
*/