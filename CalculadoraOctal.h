#ifndef CALCULADORAOCTAL_H
#define CALCULADORAOCTAL_H
#include "Calculadora.h"
#include <string>

class CalculadoraOctal : public Calculadora{
	public:
		std::string convercionSalida() override;
		int convercionEntrada(int entrada) override;
		bool validarNumero(int numero) override;
};

#endif
