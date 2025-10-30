#include<iostream>
#include<vector>
#include<iterator>


using namespace std;

int main(){
    vector<string> zypher; // for character for cbegin,
    /*
    vector<int> zypher//for integer for rbegin
    for(int i=0; i<=5; i++){
        zypher.push_back(i);
    }
    vector<int>::iterator ptr;
    cout<<"All elements in coninters are : ";
    for(ptr = zypher.begin(); ptr != zypher.end(); ++ptr){
        cout<<*ptr<<endl;
    }
    //Reverse program for vector;
    zypher.push_back(1);
    zypher.push_back(2);
    zypher.push_back(3);
    zypher.push_back(4);
    zypher.push_back(5);

    cout<<"The Vector Element in reverse order are : \n";
    for(auto it = zypher.rbegin(); it != zypher.rend(); it++){
        cout<<*it<<" ";
    }

    */
    zypher.push_back("e_first");
    zypher.push_back("e_second");
    zypher.push_back("e_third");
    zypher.push_back("e_forth");
    zypher.push_back("e_fifth");
    cout<<"Contents of The Vector :" <<endl;
    for(auto ptr = zypher.cbegin(); ptr != zypher.cend(); ptr++){
        cout<<*ptr<<endl;
    }

    return 0;
}
