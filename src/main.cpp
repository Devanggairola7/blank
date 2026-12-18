#include<iostream>
using namespace std;
#include<bits/stdc++.h>
class Card{
    public:
    string name;
    int id;
    string update;
    Card(string y,int x){
        name=y;
        id=x;
    }
    void print(){
        cout<<"Name is "<<name;
        cout<<"Id is"<<id;
    }
};
void logg(Card &s){
    cout<<"Enter your updated log::::::"<<endl;
    getline(cin, s.update);
}
void rwlog(Card &s){
    ofstream outfile("Logupdates.txt",ios::app);
    logg(s);
    if(!outfile.is_open()){
        cout<<"Error"<<endl;
    }
    else{
        outfile<<"Name is"<<s.name<<endl;
        outfile<<"Log ::"<<s.update<<endl;
        outfile.close();
    }
    ifstream file("Logupdates.txt");
    if(!file.is_open()){
        cout<<"Error in the file not opening reading ";
    }
    else{
        string line;
        while (getline(file,line)){
            cout<<line<<"\n";
        }
        file.close();
    }
}
class Access{
    private:
    string name;
    int id;
    public:
    Access(string y,int x){
        name=y;
        id=x;
    }
};
class User:public Access{
    private:
    bool flag=false;
    public:
    // Adding the test case to verify that name is present in the file as user
};
class Admin:public Access{
    // Adding the test case to verify that name is in the admin list
};
int main(){
    Card obj("Test",404);
    rwlog(obj);
    return 0;
}