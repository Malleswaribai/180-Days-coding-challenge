
#include <bits/stdc++.h>
// this is a header file, which includes pre writtened functions/methods

using namespace std;

int main(){
/*
    code excecution
        It will be done line after line
        It will alwasys starts from the first line of main function till the return of main function
 */ 

/*
        Data structures ,
        * It is a form in where we can store the data. 
        * Differenct data structures gives us different benifits.
        */
        /*
        Algorithm
        * It is a set of instructions which can excuted in a pirticular manner to give a expected result for the given input.
        * a single problem may have multiple algorithms which can resolve it.
*/

/*
    // int, string,char,float, boolean, double,long, pointers. 
        // int x; [reserved for sign , , , , , , , , , , , , , , , , , , ] ; signed integer
        // long x; == 64bits
        // [1 ,, ,, ,, ,, ,]
        // 64
        // 2^63 - 1  === LONG_MAX
        // unsinged long 2^64-1 ; 
        // return 0;

    /*
        *a++ means : it will use the a value int the first line then increaments
        *++a means: it will increament the value first int the first then uses the value of a
        *arthematic operators: +,-,*,/,%
        *relational operators:==,!=,>,<,>=,<=
        *scope: {
        int x=10;
        }
        cout<<x<<enld;
        the variables we declare inside the scope we cant access it outside the scope

        *jump statements
        break: it exists the loop
        continue: it escapes when the required condition comes

        *strings
        getline: it will take the input
        getline(cin,string); and it will take the whole statement along with all spaces
        cin.ignore(); to move the cursur into the next line
        
        *
    */

*/
/*
    *functions:
     ->arrays always passes by reference always
       #include<bits/stdc++.h>
void hello(){
    std::cout<<"helloworld";
}
int add(int x, int y){
    int z=x+y;
    return z;
}
void increament(int &n){
    n++;
}
int main(){
    //functions: it is block of instructions which will take parameters as input and process the instructions and it will return the output
    hello();
    //addition of two numbers
   int l= add(8,9);
    std::cout<<l;
    // pass by referencce
    int x=5;
    std::cout<<x<<" ";
    x=increament(x);
    std::cout<<x<<" ";
    return 0;
}

*/
/*
    *verdicts and erros
    *compilation error: it means syntax error in the code
    *memory limit error:u need to optimize the code
    *run time error: reasons for error->1.trying to access the memory which is indefined
                                        2.undefined behaviour
     ->run time error is also called segmentation fault
    *execution time is defined by time complexity
    ->time complexity:
     ->number of iterations in one sec->10^7 to 10^8
     #include<bits/stdc++.h>
     int main(){
        int x=4;// it is taking one unit of time means constant time of iteration
        int sum+=x;
        int n;
        cin>>n;
        for(int i=0; i<n; i++){
          int y;
          cin>>y;
          y++;
          cout<<y;
        }
     }
      //O(4)+(4*n)=O(n)-->constant time units are negligable because they are very less than n
*/

/*
        //data types have rages
        *int -10^9 to 10^9
        *long int -10^12 to 10^12
        *long long int -10^18 to 10^18
        *Overflow: if we try to store more than the ranges of datatype we get overflow
        * double: we can store large number in double and we can even do calculation but it gives precision erros
        * char a='c';
         cout<<(int)a<<endl;
        / int x, y; overflow, 
            // cin>>x>>y;
            // long z = x*1ll*y;
            // z*=y;
            // cout<<z<<endl;
            // long long x, y; 
            // __int128 x = 20;
            // // cout<<x;
            // int y = x;
            // cout<<y;
        * we can store largest number which cannot store in long long int in the double even
        using double we will get precision error
*/


/*
        // string s; 
            // // it is list of contigious charecers which are stored in memory , a string can store at max of 10^5 charecters ,
            // int arr[n]; // arr is a list of contigious integers which are stored in memory, a array can store at max of 10^5 integes in it.
            // // 10^5 * 32 ; 
            // char arr[n];
         // to change anything into a string: to_string(what u want to change);
         // to make an string empty: string.clear();
         // to delete n characters from string with some index
           ind=x to n characters
           string.erase(ind, n characters);
*/
   
*/