#include <iostream>
using namespace std;

// pattern fn declaration

void pattern1(int n);
/*
    * * * * *
    * * * * *
    * * * * *
    * * * * *
    * * * * * 
*/
void pattern2(int n);
/*
    *
    * *
    * * *
    * * * *
    * * * * *
*/
void pattern3(int n);
/*
    1
    1 2
    1 2 3
    1 2 3 4
    1 2 3 4 5
*/
void pattern4(int n);
/*
    1
    2 2
    3 3 3
    4 4 4 4
    5 5 5 5 5
*/
void pattern5(int n);
/*
    * * * * *
    * * * * 
    * * * 
    * * 
    * 
*/
void pattern6(int n);
/*
    1 2 3 4 5
    1 2 3 4 
    1 2 3 
    1 2 
    1 
*/
void pattern7(int n);
/*
            *        
          * * *      
        * * * * *    
      * * * * * * *  
    * * * * * * * * *
*/
void pattern8(int n);
/*
    * * * * * * * * *
      * * * * * * *  
        * * * * *    
          * * *      
            *        
*/
void pattern9(int n);
/*
        *         
      * * *       
    * * * * *     
  * * * * * * *   
* * * * * * * * * 
* * * * * * * * * 
  * * * * * * *   
    * * * * *     
      * * *       
        *    
*/
void pattern10(int n);
/*
    *
    * *
    * * *
    * * * *
    * * * * *
    * * * *
    * * *
    * *
    *
*/
void pattern11(int n);
/*
    1
    0 1
    1 0 1
    0 1 0 1
    1 0 1 0 1
*/
void pattern12(int n);
/*
    1                 1 
    1 2             2 1 
    1 2 3         3 2 1 
    1 2 3 4     4 3 2 1 
    1 2 3 4 5 5 4 3 2 1 
*/
void pattern13(int n);
/*
    1 
    2 3 
    4 5 6 
    7 8 9 10 
    11 12 13 14 15 
*/
void pattern14(int n);
/*
    A 
    A B 
    A B C 
    A B C D 
    A B C D E 
*/
void pattern15(int n);
/*
    A B C D E 
    A B C D 
    A B C 
    A B 
    A 
*/
void pattern16(int n);
/*
    A 
    B B 
    C C C 
    D D D D 
    E E E E E 
*/
void pattern17(int n);
/*
            A         
          A B A       
        A B C B A     
      A B C D C B A   
    A B C D E D C B A 
*/
void pattern18(int n);
/*
    E 
    D E 
    C D E 
    B C D E 
    A B C D E 
*/
void pattern19(int n);
/*
* * * * * * * * * * 
* * * *     * * * * 
* * *         * * * 
* *             * * 
*                 * 
* *             * * 
* * *         * * * 
* * * *     * * * * 
* * * * * * * * * * 
*/
void pattern20(int n);
/*
*                 * 
* *             * * 
* * *         * * * 
* * * *     * * * * 
* * * * * * * * * * 
* * * *     * * * * 
* * *         * * * 
* *             * * 
*                 * 
*/
void pattern21(int n);
/*
    * * * * 
    *     * 
    *     * 
    * * * * 
*/
void pattern22(int n);
/*
4 4 4 4 4 4 4 
4 3 3 3 3 3 4 
4 3 2 2 2 3 4 
4 3 2 1 2 3 4 
4 3 2 2 2 3 4 
4 3 3 3 3 3 4 
4 4 4 4 4 4 4
*/

// main fn

int main(){
    int t,n;
    cout<<"Enter pattern number and length to print:";
    cin>>t>>n;
    switch(t){
         // pattern fn call
        case 1:pattern1(n); 
               break;  
        case 2:pattern2(n);  
               break; 
        case 3:pattern3(n); 
               break;  
        case 4:pattern4(n); 
               break;  
        case 5:pattern5(n);  
               break; 
        case 6:pattern6(n); 
               break;  
        case 7:pattern7(n);  
               break; 
        case 8:pattern8(n);   
               break;
        case 9:pattern9(n);   
               break;
        case 10:pattern10(n); 
               break;
        case 11:pattern11(n); 
               break;
        case 12:pattern12(n); 
               break;
        case 13:pattern13(n); 
               break;
        case 14:pattern14(n); 
               break;
        case 15:pattern15(n); 
               break;
        case 16:pattern16(n); 
               break;
        case 17:pattern17(n); 
               break;   
        case 18:pattern18(n); 
               break;
        case 19:pattern19(n); 
               break;
        case 20:pattern20(n); 
               break;
        case 21:pattern21(n); 
               break;
        case 22:pattern22(n); 
               break;
        default:cout<<"Invalid Input!"<<endl;
    }
    return 0;
}

// pattern fn definition

void pattern1(int n){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void pattern2(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void pattern3(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

void pattern4(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<i<<" ";
        }
        cout<<endl;
    }
}

void pattern5(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=(n+1)-i;j++){
            cout<<"* ";
        }
        cout<<endl;
    }
}

void pattern6(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=(n+1)-i;j++){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

void pattern7(int n){
    for(int i=1;i<=n;i++){
        for(int j=0;j<n-i;j++){
            cout<<" "<<" ";
        }
        for(int j=0;j<(2*i-1);j++){
            cout<<"*"<<" ";
        }
        for(int j=0;j<n-i;j++){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
}

void pattern8(int n){
    for(int i=n;i>0;i--){
        for(int j=n-i;j>0;j--){
            cout<<" "<<" ";
        }
        for(int j=0;j<(2*i-1);j++){
            cout<<"*"<<" ";
        }
        for(int j=n-i;j>0;j--){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
}

void pattern9(int n){
    for(int i=1;i<=n;i++){
        for(int j=0;j<n-i;j++){
            cout<<" "<<" ";
        }
        for(int j=0;j<(2*i-1);j++){
            cout<<"*"<<" ";
        }
        for(int j=0;j<n-i;j++){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
    for(int i=n;i>0;i--){
        for(int j=n-i;j>0;j--){
            cout<<" "<<" ";
        }
        for(int j=0;j<(2*i-1);j++){
            cout<<"*"<<" ";
        }
        for(int j=n-i;j>0;j--){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
}

void pattern10(int n){
    for(int i=1;i<2*n;i++){
        if(i<=n){
            for(int j=0;j<i;j++){
                cout<<"*"<<" ";
            }
        }else{
            for(int j=0;j<2*n-i;j++){
                cout<<"*"<<" ";
            }
        }
        cout<<endl;
    }
}

void pattern11(int n){
    for(int i=1;i<=n;i++){
        for(int j=i;j>0;j--){
            cout<<j%2<<" ";
        }
        cout<<endl;
    }
}

void pattern12(int n){
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<j<<" ";
        }
        for(int k=1;k<=2*(n-i);k++){
            cout<<" "<<" ";
        }
        for(int j=i;j>0;j--){
            cout<<j<<" ";
        }
        cout<<endl;
    }
}

void pattern13(int n){
    int k=1;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<k<<" ";
            k++;
        }
        cout<<endl;
    }
}

void pattern14(int n){
    for(int i=0;i<n;i++){
        for(char ch=65;ch<=65+i;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

void pattern15(int n){
    for(int i=n;i>0;i--){
        for(char ch=65;ch<i+65;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

void pattern16(int n){
    char ch=65;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<ch<<" ";
        }
        ch++;
        cout<<endl;
    }
}

void pattern17(int n){
    for(int i=1;i<=n;i++){
        char ch=65;
        for(int j=n-i;j>0;j--){
            cout<<" "<<" ";
        }
        for(int j=1;j<2*i;j++){
            if(j<=i){
                cout<<ch<<" ";
                ch++;
            }else{
                cout<<ch<<" ";
                ch--;
            }
            if(i==j){ch-=2;}
        }
        for(int j=n-i;j>0;j--){
            cout<<" "<<" ";
        }
        cout<<endl;
    }
}

void pattern18(int n){
    for(int i=n;i>0;i--){
        for(char ch=i+64;ch<=n+64;ch++){
            cout<<ch<<" ";
        }
        cout<<endl;
    }
}

void pattern19(int n){
    for(int i=1;i<2*n;i++){
        if(i<n){
            for(int j=i;j<=n;j++){
                cout<<"*"<<" ";
            }
            for(int j=1;j<=2*(i-1);j++){
                cout<<" "<<" ";
            }
            for(int j=i;j<=n;j++){
                cout<<"*"<<" ";
            }
        }else{
            for(int j=1;j<=(i+1-n);j++){
                cout<<"*"<<" ";
            }
            for(int j=1;j<=2*(2*n-(i+1));j++){
                cout<<" "<<" "; 
            }
            for(int j=1;j<=(i+1-n);j++){
                cout<<"*"<<" ";
            }
        }
        cout<<endl;
    }
}

void pattern20(int n){
    for(int i=1;i<2*n;i++){
        if(i<n){
            for(int j=1;j<=i;j++){
                cout<<"*"<<" ";
            }
            for(int j=1;j<=2*(n-i);j++){
                cout<<" "<<" ";
            }
            for(int j=1;j<=i;j++){
                cout<<"*"<<" ";
            }
        }else{
            for(int j=i;j<2*n;j++){
                cout<<"*"<<" ";
            }
            for(int j=1;j<=2*(i-n);j++){
                cout<<" "<<" ";
            }
            for(int j=i;j<2*n;j++){
                cout<<"*"<<" ";
            }
        }
        cout<<endl;
    }
}

void pattern21(int n){
    for(int i=1;i<=n;i++){
        if(i==1 || i==n){
            for(int j=1;j<=n;j++){
                cout<<"*"<<" ";
            }
        }else{
            for(int j=1;j<=n;j++){
                if(j==1||j==n){
                    cout<<"*"<<" ";
                }else{
                    cout<<" "<<" ";
                }
            }
        }
        cout<<endl;
    }
}

void pattern22(int n){
    for(int i=1;i<2*n;i++){
        int k=n;
       if(i<=n){
        for(int j=1;j<2*n;j++){
            if(j<i){
                cout<<k<<" ";
                k--;
            }else if(j>2*n-1-i){
                cout<<k<<" ";
                k++;
            }else{
                cout<<k<<" ";
            }
        }
       }else{
        for(int j=1;j<2*n;j++){
            if(j<2*n-i){
                cout<<k<<" ";
                k--;
            }else if(j>i){
                k++;
                cout<<k<<" ";
            }else{
                cout<<k<<" ";
            }
        }
       }
    
        cout<<endl;
    }
}
