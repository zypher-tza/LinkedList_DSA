#include <iostream>
#include<string>

using namespace std;
class Book{
    private:
        int year;
        int price;
    public:
        string title;
        void setYear(int y);
        void setPrice(int p);
        void printBook();

};
void Book::setYear(int y){
   year = y;
}
void Book::setPrice(int p){
    price = p;
}
void Book::printBook(){
    cout<<"Book Title : " << title<<endl;
    cout<<"Book Price : " << price<<endl;
    cout<<"Book Year : " << year<<endl;
}
int main()
{
   Book book;
   int bPrice = 0;
   int bYear=0;
   cout << "Enter title : ";
   cin>>book.title;
   cout<<"Enter price : ";
   cin>>bPrice;
   cout<<"Enter year : ";
   cin>>bYear;

   cout<<endl;

   book.setPrice(bPrice);
   book.setYear(bYear);
   book.printBook();


    return 0;
}
