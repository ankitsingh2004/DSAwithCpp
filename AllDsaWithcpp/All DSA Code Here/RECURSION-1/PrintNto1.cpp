#include<iostream>
using namespace std;
int PrintNo(int n){
    if(n==0){
        return 0;
    }
    cout<<n<<endl;
    PrintNo(n-1);
}
int main(){
    cout<<PrintNo(12);

}