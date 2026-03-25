#include <iostream>

using namespace std;
 
main() {
	int edad = 25,*p_edad ;
	p_edad = &edad;
	
		cout<<"Edad: "<<edad<<endl;
		cout<<"Puntero edad: "<<*p_edad<<endl;
		
		cout<<"------cambio en edad------"<<endl;
		*p_edad= 40;
		
		cout<<"Edad: "<<edad<<endl;
		cout<<"Puntero edad: "<<*p_edad<<endl;
		
		
		cout<<"------Otro cambio en edad------"<<endl;
	int edad2 = 100;
		p_edad = &edad2; 
				
		cout<<"Edad: "<<edad<<endl;
		cout<<"Puntero edad: "<<*p_edad<<endl;
		
		
	system("pause") ;
}
