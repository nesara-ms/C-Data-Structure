//Design and develop a recursive problem-solving module to demonstrate the application of recursion in solving computational problems used in mathematical modelling and system simulations. Implement the following operations using recursive techniques:
//1. Disk Movement Automation System (Tower of Hanoi) : Simulate the movement of disks between three pegs using the Tower of Hanoi algorithm. The objective is to move n disks from the source peg to the destination peg using an auxiliary peg while following the recursive strategy and minimum movement constraints.
//2. Traffic Signal Timing Synchronization (GCD of Two Numbers) : Develop a recursive solution to calculate the GCD of two traffic signal cycles to determine the common interval at which two signals synchronize.
//3. Recursive Data Analysis (Finding Largest Element in a Dataset) : Implement a recursive approach to determine the largest value among n elements in a dataset such as sensor readings or examination scores. The solution should process the dataset recursively without using loops or sorting functions 

#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
/*Function to find maximum amongst ‘n’ elements*/
int findMaxElement(int arr[],int size)
{
int static i=0,max=-999;
if(i<size)
{
if(max<arr[i])
{
max=arr[i];
}
i++;
findMaxElement(arr,size);
}
return max;
}
/*Function to find product of two natural numbers*/
int GCD(int a, int b)
{
if (b == 0)
{
return a;
}
return GCD(b, a % b);
}
/*Function definition for Tower_of_Hanoi */
void tower(int n, char src, char aux, char dest)
{
if(n==1)
{
printf("Move disk %d from peg %c to peg %c ", n, src ,dest);
return;
}
tower((n-1),src , dest , aux);
printf("\n Move disk %d from peg %c to peg %c\n",n, src, dest);
tower((n-1),aux,src,dest);
}
int main()
{
int arr[20]; int i,n,max; int sig1,sig2,res;
 int num,ch;
do
{
printf ("\n******************************************\n");
printf (" 1 : Tower of Hanoi \n");
printf (" 2: GCD two signals\n");
printf (" 3 : find Max Element \n");
printf ("4: Exit: Any other choice:\n");
printf ("******************************************\n");
printf ("Enter your choice\n");
scanf ("%d", &ch);
switch (ch)
{
case 1: printf ("Enter the number of disks:\n");
scanf("%d", &num);
printf ("The sequence of moves involved in the Tower of Hanoi are:\n");
tower(num,'S','T','D');
break;
case 2:printf ("Enter two signals to find their GCD:\n");
scanf("%d%d",&sig1,&sig2);
res=GCD(sig1,sig2);
printf ("GCD of %d and %d is %d\n",sig1,sig2,res);
break;
case 3:
printf ("Enter the size of the array\n");
scanf ("%d", &n);
printf ("Enter %d elements of an array\n",n);
for(i=0;i<n; i++)
{
scanf("%d", &arr[i]);
}
max=findMaxElement(arr,n);
printf ("Maximum element in the array is %d\n",max);
break;
}
}while(ch!=4);
return 0;
}

