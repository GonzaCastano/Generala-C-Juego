#include <iostream>
#include<cstdlib>

using namespace std;
#include "funciones.h"
#include "juegos.h"
#include "rlutil.h"
int main()
{
    int opciones=1,opcion_jugador;

    while(opciones!=0)
    {
        rlutil::locate(30,10);
        cout<<"--------BIENVENIDO A QUINIENTOS--------"<<endl;
        rlutil::locate(30,11);
        cout<<"1-Juego nuevo"<<endl;
        rlutil::locate(30,12);
        cout<<"0-Salir"<<endl;
        rlutil::locate(30,13);
        cout<< "---------------------------------------"<<endl;
        rlutil::locate(30,14);
        cin>>opciones;



        switch(opciones)
        {
        case 1:
            system("cls");
            rlutil::locate(30,10);
            cout<<"----------MODO DE JUEGO----------"<<endl;
            rlutil::locate(30,11);
            cout<<"1- Un jugador"<<endl;
            rlutil::locate(30,12);
            cout<<"2- Dos jugadores"<<endl;
            rlutil::locate(30,13);
            cout<<"---------------------------------"<<endl;
            rlutil::locate(30,14);
            cin>>opcion_jugador;
            system("cls");
        }
        switch(opcion_jugador)
        {
        case 1:
            jugador1();

            return main();
            break;
        case 2:
            jugadorde2();
            break;

        case 0:
            rlutil::locate(30,15);
            cout<<"Gracias por elegir nuestro juego "<<endl;
            rlutil::locate(30,27);
            return 0;
        }
    }





}
