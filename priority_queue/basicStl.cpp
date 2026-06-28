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
        while(idx<hp.size())
  {      int lc=2*idx+1;
        int rc=2*idx+2;
        if(lc>=hp.size()) break;
      int  max=idx;
      if(hp[lc]>hp[max]){
        max=lc;
      }
   if(rc<=hp.size() and hp[rc]>hp[max]){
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
        if(hp.size()==0) return true;
        else return false;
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
        swap(hp[0],hp[hp.size()-1]);
        hp.pop_back();
        downHeapify(0);
       

    }
        void deleteAnyNode(int idx){
        hp[idx]=INT_MAX;
        upheapify(idx);
         pop();
    }
};
int main(){
maxHeap hp;
hp.push(67);
hp.push(34);
hp.push(-1);
hp.push(23);
hp.push(90);
hp.push(100);
hp.display();
hp.deleteAnyNode(3);
hp.display();

    return 0;
}