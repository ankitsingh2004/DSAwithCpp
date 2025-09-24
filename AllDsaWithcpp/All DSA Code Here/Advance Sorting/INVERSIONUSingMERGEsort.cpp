#include <iostream>
#include <vector>
using namespace std;
int inversion(vector<int> &a, vector<int> &b){
    int count=0;
       int i=0;
       int j=0;
       while(i<a.size() && j<b.size()){
        if(a[i]>b[j]) 
        {
            count+=(a.size()-i);
            j++;
        }
        else { //a[i]<b[j]
            i++;
        }

       }
       return count;
}
void merge(vector<int> &a, vector<int> &b, vector<int> &res)
{
    
    int i = 0, j = 0, k = 0;
    while (i < a.size() && j < b.size()) {
    if (a[i] < b[j])
     res[k++] = a[i++];
        else res[k++] = b[j++];
    }
        if (i == a.size()) while (j < b.size())  res[k++] = b[j++];
        if (j == b.size()) while (i < a.size())  res[k++] = a[i++];
}

int mergesort(vector<int> &v)
{
    int count=0;
    int n = v.size(); //5,1,3,0,4,9,6
    if(n==1)  return 0;
    int n1 = n / 2;  //n1=3 6/2=3
    int n2 = n - n / 2; ///n2 =6-62 =4
    vector<int> a(n1), b(n2);
    // Copy paste
    for(int i=0;i<n1;i++){ //0 1 2 
        a[i]=v[i];  //5 1 3 
    }
    for(int i=0;i<n2;i++){  //3 4 5 6 
        b[i]=v[i+n1]; //0+3  
    }
    // Magic recursion  
    count+= mergesort(a);
    count+= mergesort(b);
// We will count the inversion 
 count+=inversion(a,b);
    // merge 
    merge(a,b,v);
    a.clear();
    b.clear();
   return count;
      
}

int main()
{
 
    int arr[] = {5,1,3,0,4,2,6};
    int n = sizeof(arr) / sizeof(arr[0]);
    vector<int> v(arr, arr + n);
    for (int i = 0; i < v.size(); i++)
    {
        cout << v[i] << " ";
    }
    cout << endl;
   cout<<mergesort(v)<<endl;
}