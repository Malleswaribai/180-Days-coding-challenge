
/*

   *pointer: pointer points to a memory location
   *pointer used to access the information from a memory
   *declaration: datatype* indentifier;
   *typed pointer: it can points to specific type of data
      eg: int*----->int data
         double*---->double data
         structure emp*------>employee data
   *untyped pointer: it can points to any type of data it is also called generic pointer
      eg: void*---->any data
   *'&': it returns the address or memory allocation of a  particular variable
   *'*': it returns the value which is inside a specified address
   *any type of pointer occupies either 2 or 4 bytes
    ->pointer size is always fixed because it is holding address instead of data
   *use sizeof() to calculate the size of any pointer
   
   *call by value and call by reference
   *call by value: calling a function by passing an value as parameter
          #include<stdio.h>
          int main(){
              int a=10, b=10;
              printf("%d, %d", a,b);
              swap(a,b);
              printf("%d, %d", a,b);// it will give the same value of a=10, b=20, because these are declared locally so what we change outside
                                    // of it it wont effect inside this is called call by value
              return 0;
          }
          void swap(int x, int y){
              int temp=x;
              x=y;
              y=temp;
              printf("%d, %d", x, y);
          }
   *call by reference: callinga function by passing address as a parameter
            #include<stdio.h>
            void swap(int*, int*);// this is called prototype
            int main(){
                int a=10,b=20;
                printf("%d, %d", a, b);
                printf(" ");
                swap(&a,&b);// here we are passing the address of the variable a and b
                printf("%d, %d", a,b);
                return 0;
            }
            void swap(int* x, int*y){
                int temp=*x;
                *x=*y;
                *y=temp;
                printf("%d, %d", *x, *y);
                printf(" ");
            }
   *pointer to function
    ->declaration of the pointer is completely depends on the prototype of the function
    ->synntax: 
        return_type (*ptr) (arguments_list);
        eg: int (*ptr)(int,int);
                    |
                    it can point to any function which is taking 2 inputs and returning output which is a type of int
          int add(int x,int y){
                int z=x+y;
                return z;
          }
    *declaration:
      ->return_type (*ptr)(arguments_lit);
        ->re_write_as
            int (*ptr)(int , int); //here pts is a pointer to function which is taking two inputs and returning an value of integer
        ->system considers:
           int* ptr (int, int);//here ptr is a function which is taking two inputs and returning address of the integer type variable
    *pointers by jenny
     ->data_type* pointerVariableName;// it tells that pointerVariableName is pointer which will have address of any variable which is
                                       having data type
     ->'*'-> it is a indirection operator
     ->"%p"->u need to use this specifier when u want to print address
    *double pointer: pointer points to another pointer is called double pointer
    ->declaration: data_type **p;
     #include<stdio.h>
            int main(){
                int a=10;
                int* p;// here p is a pointer which will point to the address of the variable which is having data type int
                p=&a;
                int **q;// here q is a pointer which is pointing to another pointer
                q=&p;
                int ***r;// here r is a pointer which is pointing to pointer and pointed pointer also pointing to another pointer
                r=&q;
                printf("%d",a);// a=10
                printf(" ");
                printf("%p", &a);//a's address
                printf(" ");
                printf("%p",p);//a's address
                printf(" ");
                printf("%d",*p);//a=10;
                printf(" ");
                printf("%p",q);//p's address
                printf(" ");
                printf("%d", *(*q));// a=10
                printf(" ");
                printf("%p",r);// q's address
                printf(" ");
                printf("%d",*(*(*r)));// a=10;
                return 0;
            }
    *addition
      ->#include<stdio.h>
        int main(){
            int a[5]={3,5,5,3,3};
            int* p=&(a[0]);
            printf("%p",p);
            printf(" ");
            printf("%d", *p);
            printf(" ");
            p=p+1;
            *p=10;
            printf("%d", *p);
            return 0;
        }
    *substraction
       ->#include<stdio.h>
        int main(){

                        int a[5]={3,5,5,3,3};
                        int* p=&(a[0]);
                        int *q=&(a[3]);
                        printf("%p",p);
                        printf(" ");
                        printf("%d", *p);
                        printf(" ");
                        printf("%lu", (int)(q-p)/sizeof(int));// some value/sizeof integer it gives how many elements between them
                        q=q-2;
                        printf("%p",q);
                        printf(" ");
                        printf("%d", *q);
                        printf(" ");
                        printf("%d", *p);
                        return 0;
                }

    *increament/decreament
      ->#include<stdio.h>
int main(){
    int a[5]={3,5,5,3,3};
    int* p=a;
    printf("%p", a);
    printf(" ");
    printf("%p", p);
    printf(" ");
    printf(" %d", *p);
    printf(" ");
     p++;
    printf("%p", p);
    printf(" ");
    printf("%d", *p);
    return 0;
}
    *some important problem on pointers
      #include<stdio.h>
int main(){
    int a[]={10,11,-1,56,67,5,4};
    int* p, *q;
    p=a;
    printf("%d", *p);
    printf(" ");
    printf("%d, %d, %d", (*p)++, *p++, *++p);//-1,11,11 it will calculate from right to left
        q=p+3;
        printf(" ");
    printf("%d",*q-3);//2
    printf(" ");
    printf("%d", *--p+5);//16
    printf(" ");
    printf("%d", *p+*q);//16
    return 0;
}
    *void pointer:
     int* p;
     p=NULL;
     printf("%p",*p)// we cant de-reference the null pointer so it is error
*/