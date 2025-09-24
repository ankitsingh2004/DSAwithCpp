#include<iostream>
#include<vector>
// #include<algorithm>
#include<climits>
using namespace std;
class maxHeap{
    vector<int> hp;
    public:
    // Unheapiy
    void unheapify(int ci){ //child index
    while(ci>0){
        int pi=(ci-1)/2; //parent index => pi
    if(hp[pi] < hp[ci]){
        swap(hp[pi],hp[ci]);
        ci = pi;
    }
    else{
         break;
    }
    }
    }

    // minheap 
    // void minheap(int ci){ //child index
    //     while(ci>0){
    //         int pi=(ci-1)/2; //parent index => pi
    //     if(hp[pi] > hp[ci]){
    //         swap(hp[pi],hp[ci]);
    //         ci = pi;
    //     }
    //     else{
    //          break;
    //     }
    //     }
    //     }
    // void push(int ele){
    //     hp.push_back(ele);
    //     minheap(hp.size()-1);
    // }


    // downheapify 
    void downheapify(int idx){
        while(idx < hp.size()){
            int lc=idx+1; // left child
            int rc=idx+2;// right child 
            if(lc>=hp.size()) break;
            int maxEl=idx;
            if(hp[lc] > hp[maxEl]){
                maxEl=lc;
            }
            if(rc < hp.size() && hp[rc]> hp[maxEl]){
                maxEl=rc; 
            }
            if(maxEl!=idx){
                swap(hp[idx],hp[maxEl]);
                idx=maxEl;

            }
            else break;
        }

    }
    void push(int ele){
        hp.push_back(ele);
        unheapify(hp.size()-1);
    }

// pop the element 
void pop(){
    // Removes the highest priority element 
    if(empty()) return;
    swap(hp[0],hp[hp.size()-1]);
    hp.pop_back();
    if(!empty())
    downheapify(0);
}

    // PEEK
    int peek(){
        if(empty()) return INT_MIN;
        return hp[0];
        cout<<endl;
    }
 

    bool empty(){
        return hp.size()==0;
    }

    void display(){
        cout<<"[";
        for(int i=0;i<hp.size();i++){
            cout<<hp[i]<<" ";
        }
        cout<<"]\n";

    }

};
int main(){
    maxHeap hp;
    hp.push(3);
    hp.push(4);
    hp.push(11);
    hp.push(9);
    hp.push(14);
    hp.push(-1);
    hp.push(30);
    hp.push(44);
    hp.push(50);
   hp.display();
//    cout << "Top element: " << hp.peek() << endl;
//    hp.push(80);
//    hp.display();
   hp.pop();
   hp.display();
   return 0;
}