#ifndef CALCULADORABINARIO_H
#define CALCULADORABINARIO_H
#include "Calculadora.h"
#include <string>

class CalculadoraBinario : public Calculadora{
	public:
		std::string convercionSalida() override;
		int convercionEntrada(int entrada) override;
		bool validarNumero(int numero) override;
};

#endif
