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
		for(int j = 0; j < numeroStr.length(); j++){
			if(numeroStr[j] == datosValidos[i]){
				contador++;
			}
		}
	}
	if(contador == numeroStr.length()){ return true; }
	else{ return false; }
};

int CalculadoraDecimal::convercionEntrada(int entrada){
	return entrada;
}