#include "string.h"

namespace mystring
{


string::string(){

       _physic_size =  0 ;  
       _data = new char [_physic_size] ; 
       _data[0] = '\0'  ;  
     

}

string::string(char* a ) {


       int len = 0;

       while (a[len] != '\0') len++;

       _physic_size = len + 1;

       _data = new char[_physic_size];

       for (int i = 0; i < _physic_size; i++)
           _data[i] = a[i];

           

}


 const  int string::size(){

       for(int i = 0 ; i < _physic_size ; i++){
              
              if(_data[i] != '\0'){
              
                     j++ ;  

              }

       }

}

}