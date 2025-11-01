#ifndef STRING_H
#define STRING_H

namespace mystring {

	class string
	{

		char* _data; //pointeur sur tableau de char alloué dynamiquement et redimensionné selon les besoins
		unsigned int _physic_size; //mémorise la taille actuelle physique du tableau: la taille logique de la chaine stockée à l'intérieur est géré en compatibilité C: elle se termine par '\0'

		int j =  0 ; 
		
	public:


		string(); //constructeur sans argument: chaine vide: tableau avec un '\0' dans la première case
		string( char*  a ) ;
        const int size();  // renvoi la taille de la chaine stockée dans le tableau ('\0' exclu bien sûr)
       
    };

}
#endif