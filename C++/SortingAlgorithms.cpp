/*
    selection sort: takes time complexity O(n^2) and space comeplexity is O(1);
    it means in every iteration we select minimum and we search for the next min element from
    unsorted list

     
#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v={8,2,33,1,5,444,9,9999};
    for(int i=0; i<v.size()-1; i++){
        for(int j=i; j<v.size(); j++){
            if(v[j]<v[i]){
                swap(v[i], v[j]);
            }
        }
    }
    for(auto &x:v) cout<<x<<" ";
    cout<<endl;
    return 0;
}

*/
/*
    bubble sort:takes time complexity is O(n^2) and space complexity is O(1);
     we bubble out the maximum element to the last of list in every iteration before the unsorted

#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v={8,2,33,1,5,444,9,9999};
    for(int i=0; i<v.size(); i++){
        for(int j=0; j<v.size()-i-1; j++ ){
            if(v[j]>v[i]){
                swap(v[i], v[j]);
            }
        }
    }
    for(auto &x:v) cout<<x<<" ";
    cout<<endl;
    return 0;
}

*/
/*
    insertion sort:time complexity is O(n^2) and space complexity is O(1);
    it always takes an element and places it in its correct order

    #include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>v={14,9,15,12,6,8,13};
    int i=0;
    int n=v.size();
    while(i<n){
        int j=i;
        while(j>0 && v[j-1]>v[j]){
            swap(v[j-1],v[j]);
            j--;
        }
        i++;
    }
    for(auto &x:v) cout<<x<<" ";
    cout<<endl;
    return 0;
}


*/

/*
    merge sort:we divide the list and then we divide the divided list and so on...
    divide and conquer approach: we dive the given list and then we divide the divided list and so on...
    and we try to solve from buttom to top

    time complexity is n(logn);

#include<bits/stdc++.h>
using namespace std;
vector<int> mergeSortedListfun(vector<int>&left,vector<int>&right){
    vector<int>mergeSortedList;
    int i=0, j=0;
   while(i<left.size() || j<right.size()){
       int x=(i<left.size())?left[i]:INT_MAX;
       int y=(j<right.size())?right[j]:INT_MAX;
       if(x<y){
           mergeSortedList.push_back(x);
           i++;
       }else{
           mergeSortedList.push_back(y);
           j++;
       }
   }
   return mergeSortedList;
}
vector<int> mergeSort(vector<int>&arr,int start, int end){
    if(start==end) return {arr[start]};
    int mid=(start+end)/2;
    auto left = mergeSort(arr,start, mid);
    auto right = mergeSort(arr, mid+1, end);
    return mergeSortedListfun(left,right);
}
int main(){
    vector<int>v={8,2,99,1,8,5,999};
    auto res=mergeSort(v,0,v.size()-1);
    for(auto &x:res) cout<<x<<" ";
    cout<<endl;
    return 0;
}
*/