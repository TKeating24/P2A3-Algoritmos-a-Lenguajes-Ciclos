# Terence Keating
# 00604848
# Ingeneria T.I.
# 13/3/26

import os

conEst = 0
sumNotPro = 0
ideEstMay = " "
nomEstMay = " "
apeEstMay = " "
proEstMay = 0
seg = 'S'

while seg == 'S':
    ideEst = input("Identificacion del estudiante : ")
    apeEst = input("Apellidos del estudiante : ")
    nomEst = input("Nombres del estudiante : ")
    conMat = 0
    sumNotDef = 0

    opc = 'S'
    while opc == 'S':
        codMat = input("Código de la materia : ")
        not1 = input("Nota 1 30% : ")
        not2 = input("Nota 2 30% : ")
        not3 = input("Nota 3 40% : ")

        notDef = ((not1*30/100)+ (not2*30/100)+ (not3*40/100))
        conMat += 1
        sumNotDef = sumNotDef + notDef

        print("Nota definitiva: ", round(notDef * 100)/100)
        opc = print("¿Ingresa una nueva materia [S/N]? ")

    proEst = sumNotDef/conMat
    sumNotPro = sumNotPro + proEst
    conEst += 1

    if proEst > proEstMay:
        ideEstMay = ideEst
        apeEstMay = apeEst
        nomEstMay = nomEst
        proEstMay = proEst

    print(" ")
    print("Promedio del estudiante: ", round(proEst*100)/100)
    print(" ")
    seg = input("¿Desea ingresar un nuevo estudiante [S/N]? ")

    proGru = sumNotPro / conEst
    
    print(" ")
    print("Numero de estudiantes: ", conEst)
    print("Promedio del grupo : ", round(proGru * 100)/100)
    print(" ")
    print("Estudiante con mejor promedio")
    print(ideEstMay , " " , apeEstMay , " " , nomEstMay , " " , round(proEstMay * 100)/100)