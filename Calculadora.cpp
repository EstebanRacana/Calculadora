#include <iostream>
#include <math.h>
using namespace std;
int main(){
	int numero;
	int numero_guardado;
	int numero_guardado_segundo;
	std::cout<<"Ingrese 1:suma,2:resta:,3:multiplicacion,4:division,5:potencia: ";
	std::cin>>numero;
	switch(numero){
		case 1:
			std::cout<<"Ingrese un numero para sumar: ";
			std::cin>>numero_guardado;
			std::cout<<"Ingrese otro numero para sumar con el anterior: ";
			std::cin>>numero_guardado_segundo;
			std::cout<<"La suma de esos 2 numeros es:"<<numero_guardado+numero_guardado_segundo;
			break;
		case 2:
			std::cout<<"Ingrese un numero para restar: ";
			std::cin>>numero_guardado;
			std::cout<<"Ingrese otro numero para restar con el anterior: ";
			std::cin>>numero_guardado_segundo;
			std::cout<<"La resta de esos 2 numeros es: "<<numero_guardado-numero_guardado_segundo;
			break;
		case 3:
			std::cout<<"Ingrese un numero para multiplicar: ";
			std::cin>>numero_guardado;
			std::cout<<"Ingrese otro numero para multiplicar con el anterior: ";
			std::cin>>numero_guardado_segundo;
			std::cout<<"La multiplicacion de esos 2 numeros es: "<<numero_guardado*numero_guardado_segundo;
			break;
		case 4:
			std::cout<<"Ingrese un numero para dividir: ";
			std::cin>>numero_guardado;
			std::cout<<"Ingrese otro numero para dividir con el anterior: ";
			std::cin>>numero_guardado_segundo;
			std::cout<<"La división de esos 2 numeros es: "<<numero_guardado/numero_guardado_segundo;
			break;
		case 5:
		    std::cout<<"Ingrese un numero para potencia: ";
			std::cin>>numero_guardado;
			std::cout<<"La potencia de ese numero  es: "<<sqrt(numero_guardado);
			break;
		default:
			std::cout<<"Ingresaste algo incorrecto, vuelva a intentarlo.";
			break;
			
	}
	 
}
