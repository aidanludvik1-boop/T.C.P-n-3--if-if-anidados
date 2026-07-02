#include <iostream>
using namespace std;
int main ()
{
	int unidades;
	double precio;
	double subtotal=0;
	double descuento=0;
	double total=0;
		
	cout<<"- TIENDA DE COMPUTACION -"<<endl;
	
	cout<<" "<<endl;
	
	cout<<"Precio del producto: $";
	cin>>precio;
	
	cout<<"Unidades a comprar: ";
	cin>>unidades;

    subtotal=unidades*precio;

	if (unidades<5)
	{
		cout<<unidades<<" unidades: Ningun descuento."<<endl;
	}
	else if (unidades>=5 && unidades<=10)
	{
		descuento=subtotal*0.1;
		cout<<unidades<<" unidades: 10% de descuento: $"<<subtotal*0.1<<endl;
	}
	else 
	{
		descuento=subtotal*0.2;
		cout<<unidades<<" unidades: 20% de descuento: $"<<subtotal*0.2<<endl;
	}
	
	total=subtotal-descuento;
	
	cout<<" "<<endl; 
	
	cout<<"Subtotal sin descuento: $"<<unidades*precio<<endl;
	cout<<"Total a pagar: $"<<total<<endl;
	
return 0;
}