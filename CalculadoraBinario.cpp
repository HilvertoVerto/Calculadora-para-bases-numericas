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
