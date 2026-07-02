#include <iostream>
using namespace std;
int main ()
{
	int opcion;
	
	cout<<"\"===== MENÚ =====\"\n"
        <<"\"1 - Saludar\"\n"
        <<"\"2 - Mostrar fecha\"\n"
        <<"\"3 - Mostrar mensaje motivador\"\n"
        <<"\"4 - Salir\"\n"<<endl;
        
        cout<<"Elija una opcion (1. saludar, 2. fecha, 3. mensaje, 4. salir) ";
        cin>>opcion;
        
        switch (opcion)
        {
        	case 1: cout<<"¡Hola! Bienvenido al programa."<<endl;
        	break;
        	
        	case 2: cout<<"Hoy es un gran día para programar."<<endl;
        	break;
        	
        	case 3: cout<<"Nunca dejes de aprender."<<endl;
        	break;
        	
        	case 4: cout<<"Programa finalizado."<<endl;
        	break;
	
		default:
			cout<<"Opción inválida."<<endl;
	    }
return 0;
}