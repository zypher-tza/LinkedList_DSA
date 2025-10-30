#include<iostream>
#include<vector>

using namespace std;

int main(){
    /*vector<int> revo = {1,2,3,4,5};
    auto num = revo.insert(revo.begin(),11);
    revo.insert(num,22);

    cout<<"The vector Element are : ";
    for(auto num = revo.begin(); num != revo.end(); ++num){
        cout<<*num<<" ";
    }*/
    vector<int> myVec;
    cout<<"0. size : " <<myVec.size()<<endl;
    for(int i = 0; i < 10; i++) myVec.push_back(i);
    cout<<"1. size : "<<myVec.size()<<endl;
    myVec.insert(myVec.end(),10,100);
    cout<<"2. size : "<<myVec.size()<<endl;
    myVec.pop_back();
    cout<<"3. size : "<<myVec.size()<<endl<<endl;


     cout<<"All Elements in the container are : "<<endl;
    for(auto ptr = myVec.begin(); ptr != myVec.end(); ptr++) {
        cout<<*ptr<<" ";
    }

    return 0;
}
