//question number 3
//given a matrix having 0-1 only where eachnrow is sorted in increasing order , find the row with the maximum no of 1's
#include<iostream>
using namespace std;
int main (){
    int  arr[3][4] = {0,0,1,1,1,1,1,1,0,0,0,0};
    int m = 3;// rows 
    int n = 4; // colms
    int row = -1;
    int maxones = -1;
    int x = 1;

    for(int i = 0 ; i < m ;i++){
        int low = 0;
        int countones = 0; // no 1's in ith row
        int high = n-1;
        int firstidx = -1;
        while(low<=high){
            int mid = low + (high - low)/2;
            if(arr[i][mid] == x){
                if( mid == 0){
                    firstidx=mid;
                    break;
                }
                else if(arr [i][mid-1]!=x){
                        firstidx = mid;
                        break;   
                    }
                else high = mid - 1 ;
            }
            else if(arr[i][mid]< x) low = mid + 1;
            else high = mid - 1;

        }
        if(firstidx != -1) countones = n - firstidx;
        if(maxones < countones){
            maxones = countones;
            row = i;
        }

    }
    cout<<"max ones in row: "<<row<<" = "<<maxones;
}