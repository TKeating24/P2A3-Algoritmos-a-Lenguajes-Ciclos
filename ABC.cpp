/*
Terence Keating
00604848
Ingeneria T.I.
13/3/26
*/

#include <iostream>
#include <string>
#include <cstdlib>
using namespace std;

string ideEmp, apeEmp, nomEmp;
double salBas, porBon, valBon, bonTot, porEmp1, porEmp2, porEmp3, porEmp4, porEmp5, porEmp6, porEmp7;
int tieSer, conEmp1, conEmp2, conEmp3, conEmp4, conEmp5, conEmp6, conEmp7, empTot;
char opc;

int main(){
    bonTot = 0;
    conEmp1 = 0;
    conEmp2 = 0;
    conEmp3 = 0;
    conEmp4 = 0;
    conEmp5 = 0;
    conEmp6 = 0;
    conEmp7 = 0;

    do {
        system("cls");
        cout << "Identificacion del empleado: ";
        cin >> ideEmp;
        cout << "Apellidos del empleado : ";
        cin >> apeEmp;
        cout << "Nombres del empleado : ";
        cin >> nomEmp;
        cout << "Salario básico: ";
        cin >> salBas;
        cout << "Años de servicio: ";
        cin >> tieSer;
        
        if(tieSer < 5){
            porBon = 5;
            conEmp1 += 1;
        } else {
            if(tieSer < 10){
                porBon = 10;
                conEmp2 += 1;
            } else {
            if(tieSer < 15){
                porBon = 15;
                conEmp3 += 1;
            } else {
            if(tieSer < 20){
                porBon = 20;
                conEmp4 += 1;
            } else {
            if(tieSer < 25){
                porBon = 25;
                conEmp5 += 1;
            } else {
            if(tieSer < 30){
                porBon = 30;
                conEmp6 += 1;
            } else {
            if(tieSer < 35){
                porBon = 35;
                conEmp7 += 1;
            }
        }
        }
        }
        }
        }
        }

        valBon = (salBas * porBon)/100;
        bonTot = bonTot + valBon;

        cout << "Identificación del empleado: " << ideEmp << endl;
        cout << "Nombres del empleado :" << nomEmp << endl;
        cout << "Apellidos del empleado : " << apeEmp << endl;
        cout << "Porcentaje de bonificación : " << porBon << endl,
        cout << "Valor bonificación : " << valBon << endl;

        cout << "¿Desea ingresar nuevos datos [S/N]? ";
        cin >> opc;
    } while(opc == 'N');
}