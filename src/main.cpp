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

int main(){
    Card obj("Test",404);
    rwlog(obj);
    return 0;
}