#ifndef JUEGOS_H_INCLUDED
#define JUEGOS_H_INCLUDED
#include<cstdlib>
#include <ctime>
#include "funciones.h"
#include "juegos.h"
#include "rlutil.h"

void jugador1()
{
    string Nombre;
    rlutil::locate(35,10);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(35,11);
    cout<<"ingrese nombre para jugar : "<<endl;
    rlutil::locate(35,12);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(65,11);
    cin>>Nombre;
    system("cls");

///variable para ordenar vector
    int v[6]= {1,2,3,4,5,6},cont=1;

///variable para jugadas
    int acumpuntos=0,N,jugada=0;
    int puntajetotal=0;
    int TiradaMax;


///variables de tirada/turno
    int turno=0;
    int tiradas=0;

    while(puntajetotal<=499)
    {
        turno++;
        tiradas=0;
        while(tiradas<3)
        {
            tiradas++;
            acumpuntos=0;

            ///tirar dados
            acumpuntos=GenerarDados(v,6,acumpuntos);

            ///ordeno el vector
            ordenardados(v,6);
            ///chequeo las jugadas
            jugada=chequearjugadas(v,6,N);

            EntreTurno(Nombre,turno,tiradas);


            ///puntos obtenidos de las jugadas
            acumpuntos=puntosobtenidos(jugada,N,acumpuntos,puntajetotal);

            TiradaMax=tirardasMaxima(acumpuntos,tiradas,TiradaMax);

            TirarDados(v,6,jugada,N,acumpuntos);


            if(puntajetotal>=500||jugada==1)
            {
                tiradas=4;
            }


        }
        if(jugada==1)
        {
            Finescalera(jugada,Nombre);
            return;
        }
        else if(jugada==2)
        {
            puntajetotal=0;
            acumpuntos=0;
        }
        else
        {
            puntajetotal=puntajetotal+TiradaMax;
        }
        entreronda(Nombre,Nombre,puntajetotal,puntajetotal,turno,cont,TiradaMax);
    }

    FinalizarRonda(Nombre,puntajetotal,turno);
}


void jugadorde2()
{
    string jugador1,jugador2;

    PedirLosNombreJ2(jugador1,jugador2);
    int limiteturno,rondaslimites=0;
    rondaslimites=PedirCantidadRonda(limiteturno,rondaslimites);

    int dados[6];
    int turno=0,tiradas=0;
    int cont=0,ganador=0,jugada=0,TiradaMax;
///variables para jugador 1
    int puntostotalJ1=0,AcumpuntosJugador1=0;
    int NJ1;

///variables para jugador 2
    int puntostotalJ2=0,AcumpuntosJugador2=0;
    int NJ2;

    while(puntostotalJ1<=499||puntostotalJ2<=499)
    {
        tiradas=0;
        cont++;
        if(cont%2!=0)
        {
            turno++;
        }
        while(tiradas<3)
        {
            tiradas++;
            AcumpuntosJugador1=0;
            AcumpuntosJugador2=0;


            if(cont%2==0)
            {


                ///tirar dados para jugador 2
                AcumpuntosJugador2=GenerarDados(dados,6,AcumpuntosJugador2);


            }
            else
            {

                ///tirar dados para jugador 1
                AcumpuntosJugador1=GenerarDados(dados,6,AcumpuntosJugador1);
            }


            ///ordeno el vector
            ordenardados(dados,6);

            if(cont%2==0)
            {

                ///chequeo las jugadas 2

                jugada=chequearjugadas(dados,6,NJ2);

                EntreTurno(jugador2,turno,tiradas);

                ///puntos obtenidos de las jugadas 2
                AcumpuntosJugador2=puntosobtenidos(jugada,NJ2,AcumpuntosJugador2,puntostotalJ2);

                TiradaMax=tirardasMaxima(AcumpuntosJugador2,tiradas,TiradaMax);

                TirarDados(dados,6,jugada,NJ2,AcumpuntosJugador2);

                if(jugada==1)
                {
                    Finescalera(jugada,jugador2);
                    return;
                }
                else if(jugada==2)
                {
                    puntostotalJ2=0;
                    AcumpuntosJugador2=0;

                }

            }
            else
            {
                ///chequeo las jugadas 1
                jugada=chequearjugadas(dados,6,NJ1);

                EntreTurno(jugador1,turno,tiradas);

                ///puntos obtenidos de las jugadas 1
                AcumpuntosJugador1=puntosobtenidos(jugada,NJ1,AcumpuntosJugador1,puntostotalJ1);

                TiradaMax=tirardasMaxima(AcumpuntosJugador1,tiradas,TiradaMax);

                TirarDados(dados,6,jugada,NJ1,AcumpuntosJugador1);

                if(jugada==1)
                {
                    Finescalera(jugada,jugador1);
                    return;
                }else if(jugada==2)
                {
                    puntostotalJ1=0;
                    AcumpuntosJugador1=0;
                }

            }


        }


        if(cont%2==0)
        {
            puntostotalJ2=puntostotalJ2+TiradaMax;
        }
        else
        {
            puntostotalJ1=puntostotalJ1+TiradaMax;
        }

        entreronda(jugador1,jugador2,puntostotalJ1,puntostotalJ2,turno,cont,TiradaMax);


        if(turno==rondaslimites&&cont%2==0&&rondaslimites!=0)
        {
            GanadorPorRonda(jugador1,jugador2,puntostotalJ1,puntostotalJ2);
            return;
        }

    }

    GanadorJ2(jugador1,jugador2,ganador,puntostotalJ1,puntostotalJ2,turno);
}

#endif // JUEGOS_H_INCLUDED
