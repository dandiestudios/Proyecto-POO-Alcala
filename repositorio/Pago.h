#ifndef PAGO.H
#define PAGO H

#include <iostream>
#include <string>
#include <vector>
#include <Propietario.h>

using namespace std;

class Pago {
private: 
	string fecha;
	double valor;
	string mesQueCubre;
public:
	Pago();
	Pago(string fecha, double valor, string mesQueCubre);
	
	string getFecha();
	void setFecha(string fecha);
	double getValor();
	void setValor(double valor);
	string getMesQueCubre();
	void setMesQueCubre(string mesQueCubre);
	
	
};
