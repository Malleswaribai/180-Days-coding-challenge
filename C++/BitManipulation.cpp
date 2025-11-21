/*
  bit manipulation:
      // Types int short long int_128 
    // Int type contains 32 bits and the starting bit is reserved for the sign of the data type
    // unsigned int whole 32 bits , long 64 => 1 will reserved for sing of unsigned long 64 bits are used to store that data type. 
    // int_128 => INT_MAX*INT_MAX = > long => long*long => int_128. 
    
    /*
        1 0 0 0 0 .. ... 0 0 0 1  = 1 
        1 0 0 0 0 .. ... 0 0 1 0 = 2
        1 0 0 0 0 .. ... 0 0 1 1. = 3 
        1 0 0 0 0 .. ... 0 1 0 0 = 4
        1 0 0 0 0 .. ... 0 1 0 1 = 1 * 2^0 + 0*2^1 + 1*2^2 + 0*2^4 . .... ; 
                                 = 1 + 0 + 1 * 4 + 0 + 0 + 0 ... = 5; 
                                 
        1 0 0 0..... 1 0 1 0 0 1 = > 1*2^0 + 0 *2^1 + 0*2^2 + 1*2^3 + 0 *2^4 + 1* 2^5; 
        
                = 1 + 0 + 0 + 1*8 + 0 + 24 => 33
                
        // or and
        
        0 0 1 0 1 1 0  = > 0 + 2 + 4 + 0 + 16 = 22
        1 1 1 1 0 1 1  => 1 + 2 + 0 + 8 + 16 + 32 + 64 = 123
        
    =.  0 0 1 0 0 1 0 =>  0 + 2 + 0 + 0 + 16 = 18 
    
        
        
        
        0 0 1 0 1 1 0 
        
        1 1 1 1 0 1 1 
        
        175 = > 1
        
        
    */
    
    // int n = 175; 
    // vector<bool> bitFormat;
    
    // // number to bit format
    // while(n){
    //     bitFormat.push_back(n%2); 
    //     n/=2; 
    // }
    // reverse(bitFormat.begin(), bitFormat.end());
    // for(auto x: bitFormat) {
    //     cout<<x<<" ";
    // }
    // cout<<endl;
    
    // // bit format to number
    // int i = bitFormat.size()-1; 
    // int res = 0 , twoMultiplier = 1; 
    // while(i>=0) {
    //     res+=bitFormat[i]*twoMultiplier; 
    //     twoMultiplier*=2; 
    //     i--;
    // }
    
    // cout<<res;
    
    // Find out bit flag for the given bit index; 
    // int n = 75 , i = 0; 
    // int j = 0 , flag = 0; 
    // while(j<=i) {
    //     if(j == i) {
    //         flag = (n%2); 
    //         break;
    //     }
    //     j++; 
    //     n/=2;
    // }
    // cout<<flag;
    
    // left shift and right shift; 
    // 0 0 0 0  .. 1 1 0 1 1 0 1 => 0 0 0 .. 1 1 0 1 1 0 1 0
    // 1 0 1 => 1 0 1 0 => 0 + 2 + 0 + 8 = 10 ;
    // 1 1 1 => 1 1 1 0 => 0 + 2 + 4 + 8 = 14; 
    
    //   0 0 0  0 0 0 0 1 = 2^0 
    //  0 0 0 0 0 0 0 1 0 = 2^1 
    // 0 0 0 00 0 0 1 0 0 = 2^2 
    //            1 0 0 0 = 2^3
    // 0 0 0 0 1 0 0 0 0 = 2^4
    
    // 0 0 0 0 0 0 .... 0 0 0 0 1  = 1 
    // n>>x = > divide n by 2 x number of times.
    // cout<<(1<<2)<<endl;
    
    // b31 , b30 , ... b5 , b4, b3 , b2 , b1 , b0
    
    // 0  0 0 0 00 0 0 1   0   0.    0.  0.    0 
    
    // 0  0 0 0 00 0 0 0. 0.  0.   0.   0.   0
    
    // int n = 75  , ind = 2 ; 
    // cout<<(n & (1<<ind)); 
    
    // b31 , b30 , ... b5 , b4, b3 , b2 , b1 , b0
    
     //  0.    0. 0 0 0  1     0.  0.   0.   0.   0
    /*
     ->Xor: if 0 0=> 0, 1 0=> 1, 0 1=> 1 , 1 1 => 0
    
    */
//*/