/*
Terence Keating
00604848
Ingeneria T.I.
13/3/26
*/

#include <iostream>
#include <string>
#include <cstdlib>
#include <cmath>

using namespace std;

int main(){
    string ideEst, nomEst, apeEst, ideEstMay, nomEstMay, apeEstMay, codMat;
    char opc, seg;
    double not1, not2, not3, notDef, sumNotDef, proEst, sumNotPro, proGru, proEstMay;
    int conMat, conEst;

    conEst = 0;
    sumNotPro = 0;
    ideEstMay = " ";
    nomEstMay = " ";
    apeEstMay = " ";
    proEstMay = 0;
    seg = 'S';

    while(seg == 'S'){
        system("cls");
        cout << "Identificacion del estudiante : ";
        cin >> ideEst;
        cout << "Apellidos del estudiante : ";
        cin >> apeEst;
        cout << "Nombres del estudiante : ";
        cin >> nomEst;

        conMat = 0;
        sumNotDef = 0;

        opc = 'S';
        while(opc == 'S'){
            cout << "Código de la materia : ";
            cin >> codMat;
            cout << "Nota 1 30% : ";
            cin >> not1;
            cout << "Nota 2 30% : ";
            cin >> not2;
            cout << "Nota 3 40% : ";
            cin >> not3;

            notDef = ((not1*30/100)+ (not2*30/100)+ (not3*40/100));
            conMat += 1;
            sumNotDef = sumNotDef + notDef;

            cout << "Nota definitiva: " << round(notDef * 100)/100 << endl;
            cout << "¿Ingresa una nueva materia [S/N]? ";
            cin >> opc;
        }

        proEst = sumNotDef/conMat;
        sumNotPro = sumNotPro + proEst;
        conEst += 1;

        if(proEst > proEstMay){
            ideEstMay = ideEst;
            apeEstMay = apeEst;
			nomEstMay = nomEst;
			proEstMay = proEst;
        }

        cout << " " << endl;
        cout << "Promedio del estudiante: " << round(proEst*100)/100 << endl;
        cout << " " << endl;
        cout << "¿Desea ingresar un nuevo estudiante [S/N]? ";
        cin >> seg;
    }

    proGru = sumNotPro / conEst;
    
    cout << " " << endl;
    cout << "Numero de estudiantes: " << conEst;
    cout << "Promedio del grupo : " << round(proGru * 100)/100;
    cout << " " << endl;
    cout << "Estudiante con mejor promedio" << endl;
    cout << ideEstMay << " " << apeEstMay << " " << nomEstMay << " " << round(proEstMay * 100)/100;
}