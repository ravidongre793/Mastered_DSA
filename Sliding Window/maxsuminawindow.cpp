#include<iostream>
using namespace std;
int main(){
int arr[] = {7,1,2,5,8,9,3,6};
int n = sizeof(arr)/sizeof(arr[0]);
int k = 4;
int maxSum = INT_FAST16_MIN;
int maxIdx = 0;
int prevSum = 0;
for(int i=0;i<k; i++) {
prevSum += arr[i];
}
maxSum = prevSum;
// sliding window
int i = 1;
int j = k;
while(j<n){
int currSum = prevSum + arr[j] - arr[i-1];
if(maxSum<currSum) {
maxSum = currSum;
maxIdx = i;
}
prevSum = currSum;
i++;
j++;
}
cout<<maxSum;
cout<<endl;
cout<<maxIdx;
}