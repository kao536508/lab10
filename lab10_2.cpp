#include<iostream>
using namespace std;

//Write the function printO() here
void printO(int i,int j){
    if(i<=0 or j<=0){
        cout << "Invalid input" << "\n";
        return;
    }
    
    for(int m = 0; m<i; m++){
        for(int n = 0; n<j; n++){
            cout << "O";
        }
        cout << "\n";
    }
    
}

int main(){
	
	printO(2,2);
	cout << "\n";
	
	printO(3,5);
	cout << "\n";	
	
	printO(5,3);
	cout << "\n";	
	
	printO(0,3);
	cout << "\n";	
	
	printO(7,-1);
	cout << "\n";	
	
	return 0;
}
