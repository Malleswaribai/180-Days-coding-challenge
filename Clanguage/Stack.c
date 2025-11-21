/*

   *stack: it used to store information
   * it works based on lifo(last in first out)
   * we can create the stack static using arrays and dynamic using some concepts like malloc ,realloc,calloc
   *declaration:
    data_type stack[size]; -->int stack[5];
    int* stack=(int*)calloc(capacity,sizeof(int));
   *some operations on stack are follows:
    ->push(element);
    ->pop();
    ->size(), or length();
    ->isEmpty();
    ->isFull();
    ->traverse();
    *creation of stack
     ->static stack
     #include<stdio.h>
        #define CAPACITY 5// it is a pre processor macro it will take the constant value
        int isFull(int *top){
                if(*top==CAPACITY-1){
                    return 1;// if stack is full it will return 1
                }else{
                    return 0;// if stack is not full
                }
            }
        int stack[CAPACITY];
        void push(int* top,int x){
            if(isFull(top)){
                printf("stack is full \n");
            }else{
                *top =(*top)+1;
                stack[*top]=x;
            }
        }
        int peek(int top){
            if(top==-1){
                return 1;
            }else{
                return stack[top];
                
            }
        } 
        //to traverse the element from stack
        void traverse(int top){
            if(top==-1){
                printf("no elements in stack");
            }else{
                for(int i=0; i<=top; i++){
                    printf("%d", stack[i]);
                }
            }
        }
        int main(){
            // to insert an element into the stack
            int top=-1;
            push(&top,8);
            push(&top,2);
            push(&top, 9);
            traverse(top);
            printf(" ");
            int peekElement=peek(top);
            printf("%d", peekElement);
            for(int i=0; i<CAPACITY; i++){
                printf("%d", stack[i]);
            }
            return 0;
        }


*/