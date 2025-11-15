#include <iostream>
#include <fstream>
using namespace std;

class House {
public:
    int houseNo;
    string owner;
    float area;

    void getData(){
        cout<<"Enter House No: ";
        cin>>houseNo;
        cout<<"Enter Owner Name: ";
        cin>>owner;
        cout<<"Enter Area in sq ft: ";
        cin>>area;
    }

    void showData(){
        cout<<"House No: "<<houseNo<<", Owner: "<<owner<<", Area: "<<area<<" sq ft"<<endl;
    }
};

int main(){
    House h;
    int ch;
    fstream file;

    do{
        cout<<"\n1.Add House\n2.Display Houses\n3.Exit\nEnter: ";
        cin>>ch;

        if(ch==1){
            h.getData();
            file.open("houses.txt", ios::app);
            file<<h.houseNo<<" "<<h.owner<<" "<<h.area<<endl;
            file.close();
        }
        else if(ch==2){
            file.open("houses.txt", ios::in);
            while(file>>h.houseNo>>h.owner>>h.area){
                h.showData();
            }
            file.close();
        }
    }while(ch!=3);
}

