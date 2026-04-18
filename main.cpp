#include <iostream>
#include <stdlib.h>
#define max 5

using namespace std;

class busqueda
{
private:
    int datos[max];
public:
    void llenado();
    void mostrar();
    int secuencial(int);
    void ordenamiento();
    busqueda();
    ~busqueda();
};

busqueda::busqueda(){}
busqueda::~busqueda(){}

void busqueda::llenado()
{
    int i, dato;
    for (i=0;i<=max;i++)
    {
        cout<<"Ingresa un numero: ";
        cin>>dato;
        datos[i]=dato;

}
}

void busqueda::mostrar()
{
    int i;
    cout<<"\nLos valores del arreglo son:\n";
    for(i=0;i<=max;i++)
    {
        cout<<"Posicion["<<i+1<<"]: "<<datos[i]<<"\n";
    }
    cout<<"\n"<<endl;
}

int busqueda::secuencial(int valor)
{
    int i,res;
    res=-1;
    for(i=0;i<=max;i++)
    {
        if (valor==datos[i])
            res=i+1;
    }
    return res;
}

void busqueda::ordenamiento()
{
    int aux;
    for (int i=0;i<max;i++)
    {
        for (int j=0;j<max;j++)
        {
            if(datos[j]>datos[j+1])
            {
                aux=datos[j+1];
                datos[j+1]=datos[j];
                datos[j]=aux;
            }
        }
    }
}

int main(){
int dbuscar, resultado;
busqueda obj1;
obj1.llenado();
obj1.ordenamiento();
obj1.mostrar();
cout<<"Que valor deseas buscar: ";
cin>>dbuscar;
resultado=obj1.secuencial(dbuscar);
if(resultado>-1)
{

cout<<"\nDato encontrado en la posicion ["<<resultado<<"]"<<endl;
}
else {
    cout<<"\nEl dato no fue encontrado"<<endl;
}

return 0;
}
