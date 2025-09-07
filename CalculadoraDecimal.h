#ifndef CALCULADORADECIMAL_H
#define CALCULADORADECIMAL_H
#include "Calculadora.h"
#include <string>

class CalculadoraDecimal : public Calculadora{
	public:
		std::string convercionSalida() override;
		bool validarNumero(int numero) override;
};

#endif
