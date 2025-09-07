#ifndef CALCULADORA_H
#define CALCULADORA_H
#include <string>

class Calculadora{
    protected:
        int n1, n2, resultado;
    public:
        Calculadora();
        
        int suma();
        int resta();
        virtual std::string convercionSalida() = 0;
        //virtual std::string convercionEntrada() = 0;
        virtual bool validarNumero(int numero) = 0;  

        int getN1();
        void setN1(int _n1);

        int getN2();
        void setN2(int _n2);

        int getResultado();
        void setResultado(int _resultado);

};

#endif
