#include "Calculadora.h"
#include <string>

Calculadora::Calculadora(){};

int Calculadora::suma(){ return n1 + n2; };

int Calculadora::resta(){ return n1 - n2; };

int Calculadora::getN1(){ return n1; };
void Calculadora::setN1(int _n1){ n1 = _n1; };

int Calculadora::getN2(){ return n2; };
void Calculadora::setN2(int _n2){ n2 = _n2; };

int Calculadora::getResultado(){ return resultado; };
void Calculadora::setResultado(int _resultado){ resultado = _resultado; };
