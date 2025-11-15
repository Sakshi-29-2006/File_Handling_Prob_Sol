#include <iostream>
#include <fstream>
using namespace std;

int main(){
    string data;

    //Writing to file
    ofstream fout("sample.txt");
    cout<<"Enter text to store in file: ";
    cin.ignore();
    getline(cin, data);
    fout<<data;
    fout.close();

    //Reading from file
    ifstream fin("sample.txt");
    cout<<"\nData in file:\n";
    while(getline(fin, data)){
        cout<<data<<endl;
    }
    fin.close();
}

