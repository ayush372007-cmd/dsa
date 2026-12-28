#include<bits/stdc++.h>
using namespace std;

class Solution {
public:
    int countOccurrences(vector<int>& arr, int target) {
        int low = 0;
        int high = arr.size()-1;
        int first = -1;
        int last = -1;
        while(low <= high){
            int mid = low+(high-low)/2;
            if(arr[mid] >= target){
                first = mid;
                high = mid-1;
            }
            else{
                low = mid+1;
            }
        }
            
        low = 0;
        high = arr.size()-1;
        while(low<=high){
            int mid = low+(high-low)/2;
            if(arr[mid] <= target){
                last = mid;
                low = mid+1;
            }
            else{
                high = mid-1;
            }
        }
        if(first == -1 || arr[first] != target)return 0;
        else{
            return last-first+1;
        }
        
    }
};