/*
   *moor's vooting algorithm:this algorithm is to find an element which is occured more than n/2 of the size of the array
   *brute force will take O(n^2);
   *by using maps we can do it but space complexity is O(n) and space complexity is O(n)
   *but by this algorithm we can do it in O(n) time comeplxity and constant space complexity

    #include<bits/stdc++.h>
    using namespace std;
    int main(){
        vector<int>v={7,7,5,7,5,1,5,7,5,5,7,7,5,5,5,5};
        int ele,ct=0;
        for(int i=0; i<v.size(); i++){
            if(ct==0){
                ele=v[i];
                ct++;
            }else if(v[i]==ele){
                ct++;
            }else{
                ct--;
            }
        }
        int count=0;
        for(int i=0; i<v.size(); i++){
            if(v[i]==ele) count++;
        }
        if(count>v.size()/2) cout<<ele;
        return 0;
    }
    *to find an element which occurs more than n/3 times
     int Solution::repeatedNumber(const vector<int> &arr) {
    // Do not write main() function.
    // Do not read input, instead use the arguments to the function.
    // Do not print the output, instead return values as specified
    // Still have a doubt. Checkout www.interviewbit.com/pages/sample_codes/ for more details
    int ele1, ele2, ct1=0, ct2=0;
    int n=arr.size();
    for(int i=0; i<n; i++){
        if(arr[i]==ele1){
           ct1++;
       }else if(arr[i]==ele2){
           ct2++;
       }else if(ct1==0){
           ele1=arr[i];
           ct1=1;
       }else if(ct2==0){
           ele2=arr[i];
           ct2=1;
       }else{
           ct1--;
           ct2--;
       }
    }
    int count1=0, count2=0;
    for(int i=0; i<n; i++){
        if(arr[i]==ele1){
            count1++;
        }else if(arr[i]==ele2){
            count2++;
        }
    }
    if(count1>n/3){
        return ele1;
    }else if(count2>n/3){
        return ele2;
    }else{
        return -1;
    }
    
}

*/