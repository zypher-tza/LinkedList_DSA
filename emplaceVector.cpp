#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> zypher = {10,20,30,40,50};
    auto it = zypher.emplace(zypher.begin(),100);
    cout<<"All the vector elements are ";
    for(auto it = zypher.begin(); it != zypher.end(); ++ it)
        cout<<*it<<" ";
    cout<<endl;
    vector<int> myVec;
    for(int i =0; i<=10; i++) myVec.push_back(i);
    myVec.erase(myVec.begin(),myVec.begin()+3);
    myVec.erase(myVec.begin()+5);
    cout<<"myVector container : ";
    for(unsigned i = 0; i<myVec.size(); ++i)
        cout<<' '<<myVec[i];
    cout<<endl;

    return 0;
}
