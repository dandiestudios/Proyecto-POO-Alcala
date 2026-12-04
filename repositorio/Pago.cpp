#include "Pago.h"

//constructor defecto
Pago::Pago() {
	fecha = "";
	valor = 0;
	mesQueCubre = "";
}

//sobrecarga del constructor 2
Pago::Pago(string fecha, double valor, string mesQueCubre){
	this->fecha = fecha;
	this->valor = valor;
	this->mesQueCubre = mesQueCubre;

}

Pago::~Pago() {}

//los get y set
string Pago::getFecha() {
	return fecha;
}
void Pago::setFecha(string fecha) {
	this->fecha = fecha;
}
double Pago::getValor() {
	return valor;
}
void Pago::setValor(){
	this->valor = valor;
}
string mesQueCubre() {
	return mesQueCubre;
}
void Pago::mesQueCubre(){
	this->mesQueCubre = mesQueCubre;
}
