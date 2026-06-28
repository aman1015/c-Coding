#include<iostream>
#include<vector>
#include<climits>
using namespace std;
class maxHeap{
    vector<int> hp;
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
    void downHeapify(int idx){
        while(idx<hp.size())  {
      int lc=2*idx+1;
        int rc=2*idx+2;
        if(lc>=hp.size()) break;
      int  max=idx;
      if(hp[lc]>hp[max]){
        max=lc;
      }
   if(rc<hp.size() && hp[rc]>hp[max]){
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
    bool empty(){
       return  hp.size()==0;
       
    }
    int peek(){
        
        return hp[0];
    }
    void display(){
        for(int i=0;i<hp.size();i++){
            cout<<hp[i]<<" ";
        }
        cout<<endl;
    }
    void pop(){
        if(empty()) return;
        swap(hp[0],hp[hp.size()-1]);
        hp.pop_back();
         if(!empty())
        downHeapify(0);
       

    }
        void deleteAnyNode(int idx){
        hp[idx]=INT_MAX;
        upheapify(idx);
         pop();                     
    }
    void maxHeapContruct(vector<int> v){
     hp=v;
     for(int i=hp.size()/2;i>=0;i--){
        downHeapify(i);
     }
    }
};
int main(){
    vector<int> v={50,44,14,30,9,-1,4,3,11};
    
maxHeap hp;
hp.maxHeapContruct(v);
hp.display();
hp.pop();
hp.display();

    return 0;
}