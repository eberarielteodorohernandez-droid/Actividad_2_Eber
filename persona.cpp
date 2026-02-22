# include <iostream>
using namespace std; 


class persona{
//Atributos
protected :
	string cui,nombres,apellidos,direccion,fecha_nacimiento;
	int telefono;
	bool genero;
//Constructores
protected : 
	persona(){
	}
		persona(string cui, string nom, string ape, string dir, string fn, int tel, bool gen){
			cui = cui;
			nombres = nom;
			apellidos= ape;
			direccion= dir;
			fecha_nacimiento = fn;	
			telefono = tel;
			genero = gen;
		}
//Metodo 	
	void crear();
	void leer();
	void actualizar();
	void borrar();
};	