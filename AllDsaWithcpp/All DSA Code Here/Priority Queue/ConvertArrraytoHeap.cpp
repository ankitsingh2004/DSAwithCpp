#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class maxheap{
    vector<int>hp;
    int i;// [0 to i ] -> max heap;
    public:
    void upheapify(int ci){
        while(ci>0){
            int pi = (ci-1)/2;
            if(hp[pi]<hp[ci]){
                swap(hp[pi],hp[ci]);
                ci=pi;
               
            }
            else break;
        }
    }
    // bool empty(){
    //     return hp.size()==0; 
    // }

    // void push(int ele){
    //     hp.push_back(ele);
    //     upheapify(hp.size()-1);
    // }

    void display(){
        cout<<"["<<" ";
        for(int i=0;i<hp.size();i++){
            cout<<hp[i]<<" ";

        }
        cout<<"]\n"; 
    }
    maxheap(vector<int>v){
        hp=v;
        for(int i=1;i<hp.size();i++){
         upheapify(i);
        }

    }
};
int main(){
    vector<int> v = {9,6,1,19,3,2,8,12,5};
    maxheap hp(v);
    hp.display();
    // hp.push(100);
    // hp.display();
 
}

