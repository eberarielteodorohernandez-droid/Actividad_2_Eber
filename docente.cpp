#include "persona.cpp"
#include <iostream>
using namespace std;

class docente : persona{
	private :
		string codigo;
		string nit;
		float salario;
		string profesion;
	
	public : 
	docente(){
	}
	
	docente(string cui,string nom, string ape, string dir, string fn, int tel, bool gen, string cod, string n, float sal, string pro) : persona(cui,nom,ape,dir,fn,tel,gen){
		codigo = cod;
		nit = n;
		salario = sal;
		profesion = pro;
	}
	//metodos
	//set (modificar)
	void setCodigo(string cod){codigo = cod;}
	void setNit(string n){nit = n;}
	void setSalario(float sal){salario = sal;}
	void setProfesion(string pro){profesion = pro;}
	void setCui(string cui){cui = cui;}
	void setNombres(string nom){nombres = nom;}
	void setApellidos(string ape){apellidos = ape;}
	void setDireccion(string dir){direccion = dir;}
	void setFechaNacimiento(string fn){fecha_nacimiento = fn;}
	void setTelefono(int tel){telefono = tel;}
	void setGenero(bool gen){genero = gen;}
	// get (mostrar)
	string getCodigo(){return codigo;}
	string getNit(){return nit;}
	float getSalario(){return salario;}
	string getProfesion(){return profesion;}
	string getCui(){return cui;}
	string getNombres(){return nombres;}
	string getApellidos(){return apellidos;}
	string getDireccion(){return direccion;}
	string getFechaNacimiento(){return fecha_nacimiento;}
	int getTelefono(){return telefono;}
	bool getGenero(){return genero;}
	
	void leer();
	
};
