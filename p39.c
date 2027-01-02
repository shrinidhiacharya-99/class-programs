#include <stdio.h> 
union Job { 
float salary;
 int workerNo; 
} j; 
void main() 
{ j.salary = 12.3; 
j.workerNo = 100; // when j.workerNo is assigned a value, j.salary will no 
 longer hold 12.3 size of both the data type is 4byte
 printf("Salary = %f\n", j.salary);
 printf("Number of workers = %d", j.workerNo);
}
