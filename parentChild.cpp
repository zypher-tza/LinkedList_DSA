#include<iostream>

using namespace std;

class Parent{
    protected:
            int data;
};
class Child: public Parent{
        public:
                void setData(int id){
                    data = id;
                }
                void showData(){
                    cout<< "Data -> " <<data<<endl;
                }
};
int main(){

    Child child;
    child.setData(101);
    child.showData();
    return 0;
}
