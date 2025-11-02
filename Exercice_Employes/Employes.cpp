#include "Employes.h"
#include<iostream>
using namespace entreprise;
using namespace std;
int entreprise::Employes::nbreinstance = 0;
int entreprise::Employes::idcount = 0;
double entreprise::Employes::valeurIndice = 1000.0;
Employes::Employes(string n, int m, int i)
{
	nbreinstance++;
	idcount++;
	this->matricule = idcount;
	this->nom = n;
	this->indice = i;
	
}

void Employes::afficher() const
{
	cout << "*****Info employe*******" << endl;
	cout << "Nom :" << this->nom << endl;
	cout << "matricule : " << this->matricule << endl;
	cout << "Indice : " << this->indice << endl;
	cout << "salaire : " << salaire() << endl;
}

double Employes::salaire() const
{
	return this->indice * valeurIndice;
}

entreprise::Employes::~Employes()
{
	nbreinstance--;
}
