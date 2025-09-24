#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
struct Item{
    int value;
    int weight;
};
bool comp(Item a, Item b){
return a.value * b.weight > b.value * a.weight;
}
double fractional(int W, Item arr[], int n){
    sort(arr,arr+n,comp);
  double profit =0;
  int i=0;
  while(W&&i<n){
    if(W>=arr[i].weight){
        profit +=arr[i].value;
        W-=arr[i].weight;


    }
    else {
        double temp=(double)arr[i].value;
        temp /= (double)arr[i].weight;
        profit +=temp*W;
        W=0;
    }
    i++;

  }
  return profit;
}
int main(){
    Item arr[] = {{60, 10}, {100, 20}, {120, 30}}; 
    int W = 50;
    cout<<fractional(W,arr,3);;
}