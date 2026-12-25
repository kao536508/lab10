#include<iostream>
#include<iomanip> //For using setw(), setprecision(), ...
using namespace std;

int main(){
    double loan, rate, pay;
    
	cout << "Enter initial loan: ";
	cin >> loan;
	
	cout << "Enter interest rate per year (%): ";
	cin >> rate;
	
	cout << "Enter amount you can pay per year: ";
	cin >> pay;
	
	//use 'setw' to set width of table and 'left' to set left-alignment
	//you can change input argument of 'setw()' to see the effect
	//Try to change from 'left' to 'right' and see the effect
	cout << setw(13) << left << "EndOfYear#"; 
	cout << setw(13) << left << "PrevBalance"; 
	cout << setw(13) << left << "Interest"; 
	cout << setw(13) << left << "Total";
	cout << setw(13) << left << "Payment";
	cout << setw(13) << left << "NewBalance";
	cout << "\n";
	
	//use 'fixed' and 'setprecision' to fix the number of decimal digits for displaying
	//you can change input argument of 'setprecision()' to see the effect
	double prevb = loan;
	int year = 1;
	
	cout << fixed << setprecision(2); 
	
	while(prevb > 0.0){
    	double itr = prevb*(rate/100);
    	double tt = prevb + itr;
    	
    	double paym = pay;
    	if(tt < pay){
    	    paym = tt;
    	}
    	
    	if(paym <= 0.0){
    	    break;
    	}
    	
    	double newb = tt-paym;
    	
    	cout << setw(13) << left << year; 
    	cout << setw(13) << left << prevb;
    	cout << setw(13) << left << itr;
    	cout << setw(13) << left << tt;
    	cout << setw(13) << left << paym;
    	cout << setw(13) << left << newb;
    	cout << "\n";
    	
    	prevb = newb;
    	year++;
	}
	
	return 0;
}