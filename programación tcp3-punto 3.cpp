#include <iostream> 
using namespace std; 
 int main() { 
 float temperatura; 
 cout << "Temperatura en C: "; 
 cin >> temperatura;

if (temperatura > 30)
{
cout << "Hace calor" << endl;
}
 else if (temperatura > 20)
 {
cout << "Temperatura agradable" << endl;
}
 else if (temperatura >= 10)
 {
cout << "Frio moderado" << endl;
}
else if (temperatura >= 0)
{
cout << "Temperatura normal" << endl;
}
else 
{
cout << "Hace mucho frio" << endl;
}
return 0; 
}