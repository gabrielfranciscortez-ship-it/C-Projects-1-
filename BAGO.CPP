#include <iostream>
#include <string>
#include <iomanip>

using namespace std;

struct Expenses{
    double amount;
    string item;
};

void InputExpenses(Expenses expense[5],int count){
for(int i = 0; i<count; i++){
    cout<<"EXPENSE #"<<i+1<<endl;
    cout<<"Enter item name: ";
    getline(cin,expense[i].item);
    cout<<"Enter amount: ";
    cin>> expense[i].amount;
    cin.ignore();
    cout<<endl;
}
}



void DisplayTracker(Expenses expense[5],int count){
double total = 0;
cout<<"*******************************************"<<endl;
cout<<"\tSUMMARY OF EXPENSES"<<endl;
cout<<"*******************************************"<<endl;
for(int i=0; i<count; i++){
cout<<left<<setw(15)<<expense[i].item<<""<<"PHP "<<fixed<<setprecision(2)<<expense[i].amount<<endl;
total += expense[i].amount;

}
cout<<"*******************************************"<<endl;
cout<<"TOTAL EXPENSES: "<<total;
}

int main(){
    Expenses expense[5];
    int count;
    cout<<"*******************************************"<<endl;
    cout<<"\tTRACK DAILY EXPENSES"<<endl;
    cout<<"*******************************************"<<endl;
    cout<<endl;
    MAIN:
    cout<<"How many expenses you want to input?(1-5) ";
    cin>>count;
    cin.ignore();
    if(count<1||count>5){
        cout<<"Invalid Input, Please Try Again!!";
        goto MAIN;
    }
    InputExpenses(expense,count);
    DisplayTracker(expense,count);
}