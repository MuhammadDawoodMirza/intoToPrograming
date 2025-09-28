#include <iostream>
using namespace std;
int main () {
    int n1,n2,n3,n4,n5,n6,n7,n8,n9;
    int a;
    for(int i=1; i<=9; i++){
        
        cout << "Enter number " << i << ": ";
        if(i==1){
            cin >> n1;
            if(n1<1 || n1>9){cout << "Wrong input";a=0;break;}}
        else if(i==2){

            cin >> n2;
            if(n2<1 || n2>9){cout << "Wrong input";a=0;break;}
            if(n2==n1){cout << "Invalid row. Number " << n2 << " is repeated";a=0;break;}
        }
        else if(i==3){

            cin >> n3;
            if(n3<1 || n3>9){cout << "Wrong input";a=0;break;}
            if(n3==n2 || n3==n1){cout << "Invalid row. Number " << n3 << " is repeated";a=0;break;}
        }
        else if(i==4){

            cin >> n4;
            if(n4<1 || n4>9){cout << "Wrong input";a=0;break;}
            if(n4==n3 || n4==n2 || n4==n1){cout << "Invalid row. Number " << n4 << " is repeated";a=0;break;}
        }
        else if(i==5){

            cin >> n5;
            if(n5<1 || n5>9){cout << "Wrong input";a=0;break;}
            if(n5==n4 || n5==n3 || n5==n2 || n5==n1){cout << "Invalid row. Number " << n5 << " is repeated";a=0;break;}
        }
        else if(i==6){

            cin >> n6;
            if(n6<1 || n6>9){cout << "Wrong input";a=0;break;}
            if(n6==n5 || n6==n4 || n6==n3 || n6==n2 || n6==n1){cout << "Invalid row. Number " << n6 << " is repeated";a=0;break;}
        }
        else if(i==7){

            cin >> n7;
            if(n7<1 || n7>9){cout << "Wrong input";a=0;break;}
            if(n7==n6 || n7==n5 || n7==n4 || n7==n3 || n7==n2 || n7==n1){cout << "Invalid row. Number " << n7 << " is repeated";a=0;break;}
        }
        else if(i==8){

            cin >> n8;
            if(n8<1 || n8>9){cout << "Wrong input";a=0;break;}
            if(n8==n7 || n8==n6 || n8==n5 || n8==n4 || n8==n3 || n8==n2 || n8==n1){cout << "Invalid row. Number " << n8 << " is repeated";a=0;break;}
        }
        else if(i==9){

            cin >> n9;
            if(n9<1 || n9>9){cout << "Wrong input";a=0;break;}
            if(n9==n8 || n9==n7 || n9==n6 || n9==n5 || n9==n4 || n9==n3 || n9==n2 || n9==n1){cout << "Invalid row. Number " << n9 << " is repeated";a=0;break;}
        }
        a=1;
    }
if(a==1){
    cout << "Valid Sudoku Row.";
}
return 0;
}