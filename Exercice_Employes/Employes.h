#pragma once
#include<iostream>
using namespace std;
namespace entreprise {
	class Employes
	{
	private:

		static int nbreinstance;
		static int idcount;
		int matricule;
		
		static double valeurIndice;
	protected:
		string nom;
		int indice;
	public:

		Employes(string, int, int);
		void afficher()const;
		double salaire()const;
		~Employes();
	};
}
