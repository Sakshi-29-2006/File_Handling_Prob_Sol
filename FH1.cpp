#include <iostream>
#include <fstream>
using namespace std;

class Book {
public:
    string title, author;
    int price;

    void getData(){
        cout<<"Enter Title: ";
        cin>>title;
        cout<<"Enter Author: ";
        cin>>author;
        cout<<"Enter Price: ";
        cin>>price;
    }

    void showData(){
        cout<<"Title: "<<title<<", Author: "<<author<<", Price: "<<price<<endl;
    }
};

int main(){
    Book b;
    int ch;
    fstream file;

    do{
        cout<<"\n1.Add Book\n2.Display Books\n3.Exit\nEnter choice: ";
        cin>>ch;

        if(ch==1){
            b.getData();
            file.open("books.txt", ios::app);
            file<<b.title<<" "<<b.author<<" "<<b.price<<endl;
            file.close();
        }
        else if(ch==2){
            file.open("books.txt", ios::in);
            while(file>>b.title>>b.author>>b.price){
                b.showData();
            }
            file.close();
        }

    }while(ch!=3);
}

