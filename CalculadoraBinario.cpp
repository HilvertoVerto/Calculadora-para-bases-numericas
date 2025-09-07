#include "CalculadoraBinario.h"
#include <string>
#include <algorithm>

using namespace std;

std::string CalculadoraBinario::convercionSalida(){
	if(resultado == 0){ return "0"; }
	string digitos = "01";
	string numeroConvertido = "";
	while(resultado > 0){
		numeroConvertido += digitos[resultado % 2];
		resultado /= 2;
	}
	reverse(numeroConvertido.begin(), numeroConvertido.end());
	return numeroConvertido;
};

bool CalculadoraBinario::validarNumero(int numero){
	std::string numeroStr = to_string(numero);
	std::string datosValidos = "01";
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