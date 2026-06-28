#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &a, vector<int> &b, vector<int> &c)
{
    int i = 0;
    int j = 0;
    int k = 0;
    while (i <= a.size() && j < b.size())
    {
        if (a[i] <= b[j]) //= equal to is assinged to make it a stable sort
        {
            c[k] = a[i];
            i++;
            k++;
        }
        else
        {
            c[k] = b[j];
            k++;
            j++;
        }
    }
    if(i==a.size()){
        while(j<b.size())
       { 
        c[k]=b[j];
        j++;
        k++;
        }
    }
    else if(j==b.size()){
        while(i<a.size()){
           c[k]=a[i];
        i++;
        k++;
        }
       

    }
}
void mergeSort(vector<int> &v){
    int n=v.size();
    if(n==1) return;

int n1=n/2;
int n2=n-n/2;
vector<int> a(n1), b(n2);
for(int i=0;i<n1;i++){
    a[i]=v[i];
}
for(int i=0;i<n2;i++){
    b[i]=v[i+n1];
}
mergeSort(a);
mergeSort(b);
merge(a,b,v);
a.clear();
b.clear();
}
int main()
{
int arr1[]={4,2,3,5,1};
int n1=sizeof(arr1)/sizeof(arr1[0]);


vector<int> v1(arr1 , arr1+n1);

mergeSort(v1);
for(int i=0;i<v1.size();i++){
    cout<<v1[i]<<" ";
}
    return 0;
}
//it is a stable sort
//time comp=o(nlogn)