#ifndef FUNCIONES_H_INCLUDED
#define FUNCIONES_H_INCLUDED
#include<cstdlib>
#include <ctime>
#include "rlutil.h"



void ordenardados(int v[],int tam)
{
    int j,l,aux;
    for(j=0; j<6; j++)
    {
        for(l=0; l<6-1; l++)
        {

            if(v[l]>v[l+1])
            {
                aux=v[l+1];
                v[l+1]=v[l];
                v[l]=aux;
            }
        }
    }
}

bool esEscalera(int v[],int tam)
{
    int i;
    int cont=0;

    for(i=0; i<5; i++)
    {
        if(v[i]<v[i+1])
        {
            cont++;
            if(cont==5)
            {
                return true;
            }
        }
    }
    return false;
}

bool LosDadosSon6(int v[],int tam,int &N)
{
    int i,cont=0;
    for(i=0; i<6; i++)
    {
        if(v[i]==6)
        {
            cont++;
            N=v[i];
            if(cont==5)
            {
                return true;
            }
        }
    }
    return false;
}

bool SeisDadosIguales(int v[],int tam,int &N)
{
    int i,cont=0;
    for(i=0; i<6; i++)
    {
        if (v[i]==v[i+1])
        {
            cont++;
            if(cont==5)
            {
                N=v[i];
                return true;
            }
        }
    }
    return false;
}

bool tresdadosiguales(int v[],int tam,int &N)
{

    int i,cont=0;
    for(i=0; i<6; i++)
    {
        if (v[i]==v[i+1])
        {
            cont++;
            if(cont==2)
            {
                N=v[i];
                return true;
            }
        }
        else
        {
            cont=0;
        }
    }
    return false;
}



int chequearjugadas(int v[],int tam,int &N)
{
///si es escalera
    if (esEscalera(v,tam)== true)
    {
        return 1;
    }

///si los 6 dados son 6
    if (LosDadosSon6(v,tam,N)==true)
    {
        return 2;
    }

///6 dados iguales
    if (SeisDadosIguales(v,tam,N)==true)
    {
        return 3;
    }

///3 dados iguales
    if(tresdadosiguales(v,tam,N)==true)
    {
        return 4;
    }

    return 5;
}


int puntosobtenidos(int jugada,int N,int acumpuntos,int &puntajetotal)
{

    ///puntos obtenidos

    if(jugada==4)
    {
        acumpuntos=N*10;
    }
    else if(jugada==3)
    {
        acumpuntos=N*50;
    }
    else if(jugada==2)
    {
        acumpuntos=0;
        puntajetotal=0;
    }

    return acumpuntos;
}



void entreronda(string jugador1,string jugador2, int puntajetotal1,int puntajetotal2,int turno,int cont,int tiradamax)
{
    rlutil::locate(30,9);
    cout<<"---------------------------------------------------------"<<endl;
    cout<<endl;
    if(cont%2==0)
    {
        rlutil::locate(30,10);
        cout<<"- El jugador :"<<jugador2<<endl;
        cout<<endl;
        rlutil::locate(30,12);
        cout<<"- Mejor puntuacion :"<<tiradamax <<" Puntos"<<endl;
        cout<<endl;
        rlutil::locate(30,14);
        cout<<"- Puntuacion Total es de : "<<puntajetotal2 <<" Puntos"<<endl;
        cout<<endl;
    }
    else
    {
        rlutil::locate(30,10);
        cout<<"- El jugador : "<<jugador1<<endl;
        cout<<endl;
        rlutil::locate(30,12);
        cout<<"- Mejor puntuacion :"<<tiradamax <<" Puntos"<<endl;
        cout<<endl;
        rlutil::locate(30,14);
        cout<<"- Puntuacion Total es de : "<<puntajetotal1 <<" Puntos"<<endl;
        cout<<endl;
    }
    rlutil::locate(30,16);
    cout<<"- Ronda N : "<<turno<<endl;
    cout<<endl;
    if(cont%2==0)
    {
        rlutil::locate(30,18);
        cout<<"- ES TURNO DE : "<<jugador1<<endl;
    }
    else
    {
        rlutil::locate(30,18);
        cout<<"- ES TURNO DE : "<<jugador2<<endl;
    }
    cout<<endl;
    rlutil::locate(30,20);
    cout<<"---------------------------------------------------------"<<endl;

    rlutil::locate(30,30);
    system("pause");
    system("cls");
}


void FinalizarRonda(string Nombre,int puntajetotal,int turno)
{
    rlutil::locate(30,9);
    cout<<"---------------------------------------------------------"<<endl;
    cout<<endl;
    rlutil::locate(30,11);
    cout<<"FINALIZO LA PARTIDA"<<endl;
    cout<<endl;
    rlutil::locate(30,13);
    cout<<"Llegaste a 500 puntos en "<<turno<<" Rondas"<<endl;
    cout<<endl;
    rlutil::locate(30,15);
    cout<<"Puntaje Total es :"<<puntajetotal<<endl;
    cout<<endl;
    rlutil::locate(30,17);
    cout<<"---------------------------------------------------------"<<endl;
    rlutil::locate(30,30);
    system("pause");
    system("cls");
}


void Finescalera(int jugada,string nombre)
{
    rlutil::locate(30,9);
    cout<<"---------------------------------------------"<<endl;
    cout<<endl;
    rlutil::locate(30,11);
    cout<<"ESCALERA ,GANO LA PARTIDA "<<nombre<<endl;
    cout<<endl;
    rlutil::locate(30,13);
    cout<<"Gracias por jugar "<<endl;
    cout<<endl;
    rlutil::locate(30,15);
    cout<<"---------------------------------------------"<<endl;
    rlutil::locate(30,30);
    system("pause");
    system("cls");

}

int GenerarDados(int v[],int tam,int acumpuntos)
{
    int i;
    srand(time(NULL));
    for (i = 0; i < 6; i++)
    {
        ///v[i] = 1 + rand() % 6;
        cin>>v[i];
        acumpuntos+=v[i];
    }
    return acumpuntos;
}

void CartelesDeTiradas(int jugada,int N)
{
    if(jugada==4)
    {
        rlutil::locate(30,17);
        cout<<"TRIPLE DE "<<N<<endl;
    }
    else if(jugada==3)
    {
        rlutil::locate(30,17);
        cout<<"SEXTETO DE "<<N<<endl;
    }
    else if(jugada==2)
    {
        rlutil::locate(30,17);
        cout<<"SEXTETO DE 6, SE TE RESTA TODOS LOS PUNTOS "<<endl;
    }
    else if (jugada==1)
    {
        rlutil::locate(30,17);
        cout<<"ESCALERA "<<endl;
    }
    else if(jugada==5){
        rlutil::locate(30,17);
        cout<<"SUMA DE DADOS "<<endl;
    }

    rlutil::locate(30,30);
    system("pause");
    system("cls");
}


void EntreTurno(string Nombre,int turno,int tiradas)
{

    rlutil::locate(30,9);
    cout<<"---------------------------------------------------------------"<<endl;
    rlutil::locate(30,10);
    cout<<"TURNO DE "<<Nombre<<" |"<<"RONDA N°: "<<turno<<" |"<<"PUNTAJE TOTAL : "<<endl;
    rlutil::locate(30,11);
    cout<<"Tirada N° "<<tiradas;
    rlutil::locate(30,12);
    cout<<"---------------------------------------------------------------"<<endl;

    rlutil::locate(30,30);
    system("pause");
}

void TirarDados(int v[],int Tam,int jugada, int N,int acumpuntos)
{
    int cont=30;
    int i;

    for (i = 0; i < Tam; i++)
    {
        rlutil::locate(cont+=2,14);
        cout<<v[i];

    }
    rlutil::locate(72,10);
    cout<<acumpuntos;
    rlutil::locate(30,16);
    cout<<"---------------------------------------------------------------"<<endl;
    CartelesDeTiradas(jugada,N);

}

void GanadorJ2(string jugador1,string jugador2,int ganador,int puntostotalj1,int puntostotalj2,int ronda)
{

    rlutil::locate(35,9);
    cout<<"-------------------------------------------------------------"<<endl;
    cout<<endl;
    if(ganador==1)
    {
        rlutil::locate(35,11);
        cout<<"GANO "<<jugador1<<" con una cantidad de "<<puntostotalj1<<" puntos"<<endl;
        rlutil::locate(35,12);
        cout<<"En la ronda "<<ronda<<endl;
    }
    else
    {
        rlutil::locate(35,11);
        cout<<"GANO "<<jugador2<<" con una cantidad de "<<puntostotalj2<<" puntos"<<endl;
        rlutil::locate(35,12);
        cout<<"En la ronda "<<ronda<<endl;
    }
    cout<<endl;
    rlutil::locate(35,14);
    cout<<"-------------------------------------------------------------"<<endl;
    rlutil::locate(35,30);
    system("pause");
    system("cls");
}

void PedirLosNombreJ2(string jugador1,string jugador2)
{
    rlutil::locate(35,10);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(35,11);
    cout<<"ingrese el nombre de jugador 1 : "<<endl;
    rlutil::locate(35,12);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(68,11);
    cin>>jugador1;
    system("cls");
    rlutil::locate(35,10);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(35,11);
    cout<<"ingrese el nombre de jugador 2 : "<<endl;
    rlutil::locate(35,12);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(68,11);
    cin>>jugador2;
    system("cls");
}

int tirardasMaxima(int acumpuntos,int tiradas,int TiradaMax)
{

    if(tiradas==1)
    {
        TiradaMax=acumpuntos;
    }
    else if(TiradaMax<acumpuntos)
    {
        TiradaMax=acumpuntos;
    }
    return TiradaMax;
}

int PedirCantidadRonda(int limiteturno, int &rondaslimites)
{

    while(limiteturno!=0)
    {
        rlutil::locate(35,10);
        cout<< "---------------------------------------"<<endl;
        rlutil::locate(35,11);
        cout<<"Quieren jugar con limites de turnos "<<endl;
        rlutil::locate(35,12);
        cout<<"1_SI "<<endl;
        rlutil::locate(35,13);
        cout<<"0_NO "<<endl;
        rlutil::locate(35,14);
        cout<< "---------------------------------------"<<endl;
        rlutil::locate(35,15);
        cin>>limiteturno;
        system("cls");

        switch(limiteturno)
        {

        case 1:
            rlutil::locate(35,10);
            cout<< "---------------------------------------"<<endl;
            rlutil::locate(35,11);
            cout<<"Cuantas Ronda Quieren Jugar  :"<<endl;
            rlutil::locate(35,12);
            cout<< "---------------------------------------"<<endl;
            rlutil::locate(67,11);
            cin>>rondaslimites;
            system("cls");
            return rondaslimites;
            break;


        case 0:
            return 0;
        }
    }
}

void GanadorPorRonda(string jugador1,string jugador2,int puntostotalJ1,int puntostotalJ2)
{
    string ganador;
    int puntos;
    if(puntostotalJ1<puntostotalJ2)
    {
        ganador=jugador2;
        puntos=puntostotalJ2;
    }
    else
    {
        ganador=jugador1;
        puntos=puntostotalJ1;
    }
    rlutil::locate(35,11);
    cout<< "---------------------------------------"<<endl;
    cout<<endl;
    rlutil::locate(35,13);
    cout<<"- Llegaron a los turnos establecidos "<<endl;
    cout<<endl;
    rlutil::locate(35,15);
    cout<<"- Ganador "<<ganador<<endl;
    cout<<endl;
    rlutil::locate(35,17);
    cout<<"- Puntos totales "<<puntos<<endl;
    cout<<endl;
    rlutil::locate(35,19);
    cout<< "---------------------------------------"<<endl;
    rlutil::locate(35,30);
    system("pause");
    system("cls");

}
#endif // FUNCIONES_H_INCLUDED
