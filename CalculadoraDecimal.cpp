#include "CalculadoraDecimal.h"
#include <string>
#include <algorithm>
#include <cmath>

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

int CalculadoraDecimal::convercionEntrada(int entrada){
	std::string entradaStr = to_string(entrada);
	int largo = entradaStr.length();
	int resultado = 0;

	for(int i = 1; i <= largo; i++){
		resultado += ((entradaStr[largo - i] - '0') * pow(2, i-1));
	}
	return resultado;
}