#include <iostream>
using namespace std;

int addition(int a,int b);
int subtraction(int a,int b);
int multiplication(int a,int b);
int division(int a,int b);

int main(){
    int n,a,b;
    do{
        cout<<"\n1.Addition\n2.Subtraction\n3.Multiply\n4.Division\n5.Exit\n";
        cout<<"Enter from above option to perform:";
        cin>>n;
        if(n>0 && n<5){
            cout<<"Enter Two Number:";
            cin>>a>>b;
        }
        switch(n){
            case 1:cout<<"\nAddition is:"<<addition(a,b)<<endl;
                   break;
            case 2:cout<<"\nSubtraction is:"<<subtraction(a,b)<<endl;
                break;
            case 3:cout<<"\nMultiplication is:"<<multiplication(a,b)<<endl;
                break;
            case 4:cout<<"\nDivision is:"<<division(a,b)<<endl;
                break;
            case 5:cout<<"\nThank You!\n";
                break;
            default:cout<<"\nInvalid Input!\n";
        }
    }while(n!=5);
    return 0;
}

int addition(int a,int b){
    return a+b;
}

int subtraction(int a,int b){
    return a-b;
}

int multiplication(int a,int b){
    return a*b;
}

int division(int a,int b){
    return a/b;
}