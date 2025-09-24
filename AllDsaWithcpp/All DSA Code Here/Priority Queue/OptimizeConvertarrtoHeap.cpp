#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class maxheap{
    vector<int> hp;
    int i; // 0 to i max heap 
    public :
    void downheapify(int idx){
        while(idx < hp.size()){
            int lc=idx+1;
            int rc=idx+2;
            if(lc >= hp.size())
             break;
            int maxel=idx;
            if(hp[lc] > hp[maxel]){
                maxel =lc;

            } 
            if(rc < hp.size()&& hp[rc] > hp[maxel]){
                maxel=rc;
            }
            if(maxel != idx){
                swap(hp[idx], hp[maxel]);
                idx=maxel;
            }
            else break;
        }
    }
    // Maxheap constructor 
    maxheap(vector<int>v){
        hp=v;
        int n=hp.size();
        for(int i= n/2;i>=0;i--){
            downheapify(i);

        }
    }
    void display(){
        for(int i=0;i<hp.size();i++){
            cout<<hp[i]<<" ";
        }
    }
};
int main(){
    vector<int> v={9,6,1,19,5,6,7,8,23,14,56};
    maxheap hp(v);
    hp.display();

}