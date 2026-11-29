#include <iostream>
#include <string>
using namespace std;

struct Student
{
    string address;
    string name;
   int age;
};

int main(){
Student students[3];

cout<<"**Enter Student Information**"<<endl;
for (int i=0;i<3;i++){
    cout<<"Name: ";
    getline(cin, students[i].name);
    cout<<"Address: ";
    getline(cin, students[i].address);
    cout<<"Age: ";
    cin>>students[i].age;
    cin.ignore(); // Clear the input buffer
    cout<<"\n";

}
cout<<"\n**Display Information**"<<endl;
for (int i=0;i<3;i++){
  
    cout<<"Name: "<<students[i].name<<endl;
    cout<<"Address: "<<students[i].address<<endl;
    cout<<"Age: "<<students[i].age<<endl;
    cout<<endl;
 // Clear the input buffer

   
}
}