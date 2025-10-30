#include<iostream>
#include<string>
using namespace std;
class Con{
    public:
            float x,y;
            Con(int a, int b){
                x=a;
                y=b;
            }
            void showFunc(){
                cout<<"X = " << x << endl << "Y = " << y<<endl;
            }
};
int main(){
    Con obj(100,200);
    obj.showFunc();


    return 0;
}
