#include <iostream>

using namespace std;

main() {
	
	int fil = 0 , col=0 , **pm_notas;
	cout<<"ingrese los estudiantes: " ;
	cin>>fil;
	cout<<"ingrese las notas: ";
	cin>>col;
	pm_notas = new int *[fil] ;
	
		for(int i= 0 ; i<fil; i++ ) {
			cout<<"____Estudiante_____"<<i<<endl;
			pm_notas[i] = new int[col] ;
		}
		for (int i=0 ; i<fil; i++){
			for(int ii=0;ii<col;ii++) {
				cout<<"Estudiante"<<i<<", Nota: "<<ii<<" : ";
				cin>>*(*(pm_notas+i)+ii);
			}
			cout<<"___________________________"<<endl;
		}
		cout<<"________mostrar notas__________"<<endl;
		for(int i= 0 ; i<fil; i++ ) {
			cout<<"____Estudiante_____"<<i<<endl;
			pm_notas[i] = new int[col] ;
		}
		for (int i=0 ; i<fil; i++){
			for(int ii=0;ii<col;ii++) {
				cout<<"Estudiante"<<i<<", Nota: "<<ii<<" : ";
				cout<<*(*(pm_notas+i)+ii);
				
			}
						cout<<"__________________________"<<endl;
}
				for (int i=0 ; i<fil; i++){
					delete [ ] pm_notas[i];
				}
				delete[] pm_notas;
	system("pause");
}
