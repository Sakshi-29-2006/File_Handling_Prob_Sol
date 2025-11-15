#include <iostream>
#include <fstream>
using namespace std;

int main(){
    fstream file;
    string text, temp;
    int ch;

    do{
        cout<<"\n1.Add(Write)\n2.Append\n3.Modify\n4.Display\n5.Exit\nEnter: ";
        cin>>ch;

        if(ch==1){
            file.open("data.txt", ios::out);
            cout<<"Enter text: ";
            cin.ignore();
            getline(cin, text);
            file<<text<<endl;
            file.close();
        }
        else if(ch==2){
            file.open("data.txt", ios::app);
            cout<<"Enter text to append: ";
            cin.ignore();
            getline(cin, text);
            file<<text<<endl;
            file.close();
        }
        else if(ch==3){
            cout<<"Enter new content: ";
            cin.ignore();
            getline(cin, text);
            file.open("data.txt", ios::out);
            file<<text<<endl;
            file.close();
        }
        else if(ch==4){
            file.open("data.txt", ios::in);
            cout<<"\n  File Content  \n";
            while(getline(file, temp)){
                cout<<temp<<endl;
            }
            file.close();
        }
    }while(ch!=5);
}

