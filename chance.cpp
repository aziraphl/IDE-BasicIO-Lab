#include <iostream> 
#include <string> 
using namespace std;
 	
	int main (){
    string ngalansaboang; 
	int age;
	
	cout << "e enter imong buo nga ngalan: " ; 
	getline (cin, ngalansaboang) ;
	cout << "e enter pod imong edad: "; 
	cin >> age;

    cout << "Hello " << ngalansaboang << ", You are" << age << "years old!" << endl;
	  return 0;
}

