#include "CalculadoraDecimal.h"
#include <string>
#include <algorithm>

#include <iostream> //borrar

using namespace std;

std::string CalculadoraDecimal::convercionSalida(){
	return to_string(resultado);
};

bool CalculadoraDecimal::validarNumero(int numero){
	std::string numeroStr = to_string(numero);
	std::string datosValidos = "0123456789";
	int contador = 0;

	for(int i = 0; i < datosValidos.length(); i++){
		cout << "datos: " << datosValidos[i] << endl;
		for(int j = 0; j < numeroStr.length(); j++){
			cout << "valores: " << numeroStr[j] << endl;
			if(numeroStr[j] == datosValidos[i]){
				cout << "contador " << contador << endl;
				contador++;
			}
		}
	}
	if(contador == numeroStr.length()){ return true; }
	else{ return false; }
};