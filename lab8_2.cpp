#include<iostream>
#include<string>
using namespace std;

int main(){
    string name;
    int id;
    string num, movie, day;
    cout << "Fahsai: Sawadee ka...Can you tell me your name?";
    getline(cin,name);
    cout << "?????: " << name << endl;
    cout << "Fahsai: Wow!!! "<< name << " name is a really cool name.";
    cout << endl << "Fahsai: I think you are an Engineering student. What is your student ID?";
    cin >> id;
    cout << name << ": " << id;
    cout << "I think you may be GEAR ";
    cout << id/10000000-12 ;
    cout << ". I have a free movie ticket for you." << endl;
    cout << "Fahsai: Let's go to the cinema together!!!"<< endl;
    cout << "Fahsai: What movie do you want to watch?" ;
    getline(cin,movie);
    cout << name << ": " << movie;
    cout << endl << "Fahsai: So....which day are you free to go with me?";
    getline(cin,day);
    cout << name << ": " << day << endl;
    cout << "Fahsai: " << day << "....that is OK!!! I'm looking forward to watching" << movie << " with you.";
    
    
    
}