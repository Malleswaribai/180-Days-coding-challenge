/*
    1.architecture of computer?
      *inpute devices:which takes input from the user and give it to the Os
       eg:microphone,keyboard,mouse,cam
      *output devices: which gives output to the user
       eg:speaker,monitor,printer
      *cpu(central processing unit): executes instructions and process data
         ->alu(arithematic logic unit):performs calculations and logical operations
         ->cu(control unit): which just controls the flow
         ->register: small storage unit and fast accesible by the cpu
      *ram(random access memory): volatile-> data is lost when we poweroff the computer and 
         temporary data is stored
      *rom(read only memory): non volatile->data can be retained even after the poweroff of the computer
        eg:hard disk, ssd
      *motherboard:which connects all the parts of the computer


    2.booting of os?
       *Os is installed in the Rom
        ->when we powerOn the computer an instance of the os is copied in the Ram 
          and the proceses in the ram are divied into small chunks and  will
          be given to the register and then fast accesible by cpu and executes the task
    

    3.how a compiler executes a program?
        *three steps will be there:translation,linking,loading so compiler execution of a program also called translation, linking
        *and loading model
        *source code that file will be compiled then converted to object code then executable code
        *note: execution always starts from main function
                           source code(.c file)
                                   |
                            preprocessor(it replaces the lines starting with # with declation of the functions that are included 
                                         int these lines started with # this is called 
                                         expanded source code with .i file extension)
                                |
                            compiler
                                |
                            syntax error(if syntax error there then u have to edit ur code and it will starts from the source again
                                          the process starts)
                                |(.asm file will be created)
                             assembler
                                |(.obj file will be created) that is 0's and 1's means binary code
                              linker(linker will link all the object code into one fille and link with all system libraries)
                                |(.exe file will be created)
                            execute(loader: it will load the .exe file into main memory RAM and then the execution will be done by cpu )
                                |
                             logic & data error->yes then it will start from source code
                                | No
                             output
    4.

*/
/*
    Data types
    *data type: representaion of data and how much memory is requried to store data and what type of data is allowed to store
    *address is +ve integer
    *3 data types
     ->primitive data types
       ->int,float,char,void
     ->primitive data types
       ->arrays,string,pointers,functions...etc
     ->user definced data types
       ->structure,union,typedef,enum
    ->primitive data types:(signed: +ve/-ve, unsigned : only +ve), one byte=8 bits
     ->int=>short int->signed ->2 bytes
                     ->unsigned ->2 bytes
         =>int ->signed ->2 or 4 bytes
               ->unsigned ->2 or 4 bytes
         =>long ->signed ->4 bytes
                ->unsigned ->4 bytes
     ->char ->singed ->1 byte
            ->unsigned->1 byte
     ->float ->float ->4 bytes
             ->double ->8 bytes
             ->long double ->10 bytes
     ->void   
    
    *signed short int ->2 bytes->65536/2=32768, min: -32768 ,max: +32767
    *unsigned short int ->2 bytes->2^16 ,min :0 , max:65535
    *if u dont specify wheather the data type is signed or unsigned then by default it is a signed data type
    *format specifiers: to read and display the information
     ->for signed format specifier is '%d'
     ->for unsigned format specifier is '%u'
    *after declaring all the local variables u need to clear the screen by the function is clrscr()
    *signed short int:-32768 to +32767
      ->+ve values in clock wise direction
      ->-ve values in anti clock wise dirction

    *char ->signed->256/2->-128 to +127
          ->unsigned -> 2^8=256, 0 to 255
          *for charter data type u have to use "%c" format specifier
    *why character limits representation in integer?
     ->because we are representing a charater in character system
    *how can we store a symbol into a one byte memory?
     ->any language can store at most 256 symbols only in this world
        256->2^8->1byte
    *what is charater system?
     ->using charater system the entire any general language can be converted into a constant integer
    *what is ASCII?
     ->american standard code for information interchange
       ->A-65   a=97    0=48    #=38
         Z-90   z=122   9=57    ''=32...
          +26    +26    +10    +50====<<<<256

    *sizeof(),limits of data type
      ->sizeof(): it returns the size of variable,data type,expression,pointer...etc AND  u have to use "%zu" format specifier
      ->limits of data type->limits.h-> predefined variables->globla(we can access anywhere throuhout the c application)->constant(we cant change)
    *limits of data type
      -> for signed=> short : SHRT_MINT, SHRT_MAX ,int:INT_MIN, INT_MAX, long:LONG_MIN, LONG_MAX, CHAR_MIN, CHAR_MAX
      ->for unsigned=> short: USHRT_MAX, UINT_MAX, ULONG_MAX,UCHAR_MAX

    *modify operators:
      ->increment=> 1.preincrement 2. post increament
      ->decrement=> 1.pre decrement 2.post decrement
      ->pre-increment: first increments then substitutes
      ->post-increment: first substitutes then increments
     =>5 steps
      1. pre-increment /pre-decrement
      2.substitute
      3.evaluation
      4.assignment
      5.post-increment /post-decrement
     *when compared to arithematic operators modifiy operators have high priority
      eg: a=5
         a=a+++a{a++ + a} this is correct. {a+ ++a} this is not correct
*/
/*
    *conditional control statements
     ->if: block of statements execute if condtion is true
       if(condtion){
            statements;
       }
     ->if else: providing optional information to the end user if condition has failed
       if(condition){
            true statements;
       }else{
            failue message;
       }
     ->nested if:if block inside another if block
       if(condition){
            if(condition){

            }else{

            }
       }

    *while loop: executes a block of instructions repeatedly as long as the condition is true
      while(condition){
            instructions;
      }
    *nested while loop: while loop inside another while loop
      while(condition){
            while(condition){

            }
      }
    *for loop:executes block of instructions untill the condition is true
     for(initialization; condition; modify operator){
            instructions;
     }
    
*/
/*
    *derived data types:
      ->arrays: it is having fixed size and collection of elements of the same data type, in contigeous memory allocation
        declaraion:int arr[size];
        int arr[4];
        *array variables are called internal pointer variable which holds the base address of the block of array
        local: all the variables have garbage value if u dont assign->{g.v,g.v,g.v,g.v}
              if u assign ->{1,2,4,5};
              if u assign atleast one ->{2,3,0,0}
        global:by default all the values have zeros ->{0,0,0,0};

*/

/*
    *strings: it is a one dimensional character array
    * declaration: char identity[size]; if size of an array is 20 then only 19 characters we can store because the last character
                   by default is a null character

    *string variables are called internal pointer variable which holds the base address of the block of string
    *format specifier: %s, to give input and print output,
     ->no need to use iterator means loop why because in case of array how many elements u have to read u knew but in case of
       character array how many characters we should read we dont know that's why they writtened some %s specifier and no need to pass
       address because only base addresss is enough but in case of array we should pass because every element address we are giving 
       manually
    *gets(name or something); to take the input which is long we can use instead of %s
    *string.h
    *strlen(); it gives the length of string excluding null character and u need to use %lu format specifier.
    *strlen() is a unsigned inter data type we can also  write size_t;
    *strlwr(): converts all the upper case characters to lower case
    *


*/

/*
    *structure:
     -> it is a user defined data type
     ->structure is a collection of elements of different data type.
     -> using structure we can define a data type which holds more than one element of different data type
     *syntax:
      struct identity{
          dataType  ele1;
          dataType ele2;
          dataType ele3;
          // here memory allocation wont happens

      };
      main(){
        struct identity variableName;
        // here struct +identity==data type
        // here when we declare a variable then only memory allocation happens and here variableName is called the internal pointer variable

      }
    *strucutre variables can be accessed by accessor
      ->eg:  variableName.ele1
    *sizeof(): to know the size
    *local structure:defination inside the function,
    *global structure:defination outside to all the functions
    
    *array of structure: we can store more than one structure record
      main(){
      struct identity variableName[size];
      }


*/








