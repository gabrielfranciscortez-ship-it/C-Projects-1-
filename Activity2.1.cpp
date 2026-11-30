#include <iostream>
using namespace std;

int Addition(int num1, int num2){
    int Addition;
    Addition = num1+num2;
    return Addition;
}
int Subtraction(int num1, int num2){
    int Subtraction;
    Subtraction = num1-num2;
    return Subtraction;
}
int Multiplication(int num1, int num2){
     int Multiplication;
     Multiplication = num1*num2;
     return Multiplication;
}
int Division(int num1, int num2){
     int Division;
     Division = num1/num2;
     return Division;
    
   
}

int main(){
    int num1,num2,sum,difference,product,quotient;
    char operations;

    cout<<"**************************"<<endl;
    cout<<"Arithmetic Operations"<<endl;
    cout<<"**************************"<<endl;
MAIN:
    cout<<"\nEnter first number: ";
    cin>>num1;
    cout<<"Enter second number: ";
    cin>>num2;
    if (num1==0 && num2==0){
    cout<<"Program Stop!..."<<endl;
     return 0;   
    }
    cout<<"\n";

    
    cout<<"[+] Addition"<<endl;
    cout<<"[-] Subtraction"<<endl;
    cout<<"[*] Multiplication"<<endl;
    cout<<"[/] Division"<<endl;
    cout<<"[EXIT] Both input must be zero!"<<endl;
    cout<<"\n";



    cout<<"Choose an operation: ";
    cin>>operations;
    if (operations=='+'){
        sum=Addition(num1,num2);
       cout<<"Sum: "<<sum<<endl;;
       goto MAIN;
    }else if (operations=='-'){
        difference=Subtraction(num1,num2);
        cout<<"Difference: "<<difference<<endl;;
         goto MAIN;
    }else if (operations=='*'){
        product=Multiplication(num1,num2);
        cout<<"Product: "<<product<<endl;;
         goto MAIN;
    }else if (operations=='/'){
        if(num2==0){
            cout<<"Error! Cannot be divide by zero."<<endl;
            goto MAIN;
        }else{ quotient=Division(num1,num2);
            cout<<"Quotient: "<<quotient<<endl; 
         goto MAIN;  
        }
        
    }else{
     cout<<"Invalid operation."<<endl;
     goto MAIN;   
        
    
    
    }
    
}
