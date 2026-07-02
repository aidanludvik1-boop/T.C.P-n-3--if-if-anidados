#include <iostream>
using namespace std;
int main ()
{
	int contrasena;
	string usuario;
	
	// no uso "ñ" por errores al ejecutar

	cout<<"- BIENVENIDO AL SOFTWARE -"<<endl;
	
	cout<<" "<<endl;
	
	cout<<"Coloque su usuario: ";
	cin>>usuario;
	
	cout<<"Coloque su contrasena: ";
	cin>>contrasena;
	
	cout<<" "<<endl;

	if (usuario=="admin" && contrasena==1234)
	{
		cout<<"Acceso permitido"<<endl;
	}
	else
	{
		cout<<"Usuario o contrasena incorrectos"<<endl;
	}
	
return 0;
}