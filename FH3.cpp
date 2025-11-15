#include <iostream>
#include <fstream>
using namespace std;

class User {
public:
    string username, password;

    void signup(){
        cout<<"Create Username: ";
        cin>>username;
        cout<<"Create Password: ";
        cin>>password;

        ofstream file("users.txt", ios::app);
        file<<username<<" "<<password<<endl;
        file.close();

        cout<<"Signup Successful!"<<endl;
    }

    void login(){
        string u, p;
        cout<<"Enter Username: ";
        cin>>u;
        cout<<"Enter Password: ";
        cin>>p;

        ifstream file("users.txt");
        while(file>>username>>password){
            if(username==u && password==p){
                cout<<"Login Successful"<<endl;
                return;
            }
        }
        cout<<"Invalid Credentials"<<endl;
    }
};

int main(){
    User u;
    int ch;

    cout<<"1.Signup\n2.Login\nEnter: ";
    cin>>ch;

    if(ch==1) u.signup();
    else u.login();
}

