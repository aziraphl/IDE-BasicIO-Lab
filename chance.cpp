#include <iostream> 
#include <string> 
using namespace std;
 	
	int main (){
    string ngalansaboang; 
	int age;
	int year = 2025;
	
	cout << "Enter your full name: " ; 
	getline (cin, ngalansaboang) ;
	
	cout << "Enter your age: "; 
	cin >> age;
	
	int yearkatong60 = year + (60-age);
    cout << "Hello " << ngalansaboang << ", You are " << age << " years old!" << endl;
    cout << "Hello you will turn " << age << " Years old in the year " << yearkatong60 << "." << endl;
    
	  return 0;
}

