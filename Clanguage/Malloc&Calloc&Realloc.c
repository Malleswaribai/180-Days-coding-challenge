/*
    *static memory allocation: memory will have fixed 
     ->every primitive variables comes under static memory
    *DMA: dynamic memory allocation-> we can change the size at run time
     ->stdlib.h ->it includes four functions
      ->1.malloc: used to allocate memory to structures
      ->2.calloc: used to allocate memory to arrays
      ->3.realloc: used to increase/decrease the size of array
      ->4.free(): used to delete the memory
     *1.malloc:
        declaration: void*  malloc(size_t  size);
                                     |
                                  unsigned
         ->void* is a genaric pointer which points to all type of data
         ->on success: it returns base address of the memory block
         ->on failure: it returns null pointer
            #include<stdio.h>
            #include<stdlib.h>
            struct emp{
                int eno;
                char ename[20];
                float esal;
            };
            int main(){
                struct emp* ptr;
                ptr=(struct emp*)malloc(sizeof(struct emp));
                        // here we are typecasting void* generic pointer into struct emp* pointer
                if(ptr==NULL){
                    printf("out of memory \n");
                }else{
                        scanf("%d, %s, %f", &ptr->eno, ptr->ename, &ptr->esal);
                        printf("%d, %s, %f", ptr->eno, ptr->ename, ptr->esal );
                    }
            
                return 0;
            }

     *memory will always at run time only
     *realloc: to increase/decrease  the size of array
     *declaration:
                                  size of new block
                                      |
        void*  realloc(void* ptr, size_t size);
                              |
                            address of the block to re-size
     ->stack creation:
        int capacity=5, *stack;
        stack=(int*)calloc(capacity, sizeof(int));
        capacity++;
        stack=(void*)realloc(stack,capacity*sizeof(int));
    *calloc: memory allocation to arrays
     ->declaration: 
        void* calloc(size_t n, size_t size);
                        |               |
                     size of array    size of each element in array
        ->on success: it returns of address of memory block
        ->on failure: it returns the null pointer
        #include<stdio.h>
        #include<stdlib.h>
        int main(){
            int n,*arr;
            scanf("%d", &n);
            arr=(int*) calloc(n, sizeof(int));
            if(arr==NULL){
                printf("out of memory");
            }else{
                for(int i=0; i<n; i++){
                    printf("%d", *(arr+i));
                    printf(" ");
                }
            }
            return 0;
        }
*/