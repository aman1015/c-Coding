#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class maxHeap{
    vector<int> hp;
    int i;
    public:
    void upheapify(int ci){
       
      while(ci>0){
        int pi=(ci-1)/2;
        if(this->hp[pi]<this->hp[ci]){
            swap(this->hp[pi],this->hp[ci]);
            ci=pi;
        }
        else break;

      }
    }
    void downHeapify(int idx, int bound){
        while(idx<hp.size())
  {      int lc=2*idx+1;
        int rc=2*idx+2;
        if(lc>bound) break;
      int  max=idx;
      if(hp[lc]>hp[max]){
        max=lc;
      }
   if(rc<bound and hp[rc]>hp[max]){
    max=rc;
   }
   if(max!=idx){
     swap(hp[idx],hp[max]);
     idx=max;
   }
   else{
    break;
   }
        }

    }

    void push(int val){
        hp.push_back(val);
        upheapify(hp.size()-1);
    }
     int peek(){
        
        return hp[0];
    }
    bool empty(){
        if(hp.size()==0) return true;
        else return false;
    }

    void display(){
        for(int i=0;i<hp.size();i++){
            cout<<hp[i]<<" ";
        }
        cout<<endl;
    }
    void pop(){
        swap(hp[0],hp[hp.size()-1]);
        hp.pop_back();
        i--;
        downHeapify(0,i);
       

    }
        void deleteAnyNode(int idx){
        hp[idx]=INT_MAX;
        upheapify(idx);
         pop();
    }
   maxHeap(vector<int> v){
     hp=v;
      i=hp.size()-1;
     for(int j=hp.size()/2;j>=0;j--){
        downHeapify(j,i);
     }
    }
void heapsort(){
int sz=hp.size();
while(sz>0){
    int ele=0;
    swap(hp[0],hp[i]);
    i--;
    sz--;
    downHeapify(0,i);
}
    for(int j=0;j<hp.size();j++){
            cout<<hp[j]<<" ";
        }
        cout<<endl;
}
     
};
void heapsort(vector<int> &v){
    maxHeap hp(v);
    hp.heapsort();
}



int main(){
    vector<int> v={9,6,1,19,3};
   heapsort(v);


    return 0;
}