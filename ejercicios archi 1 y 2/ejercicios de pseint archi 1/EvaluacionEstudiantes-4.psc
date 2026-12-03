Algoritmo EvaluacionEstudiantes
	Definir nombre Como Cadena
	Definir cal1, cal2, cal3, promedio, sumaGeneral, promGeneral Como Real
	Definir i, aprobados, reprobados Como Entero
	aprobados <- 0
	reprobados <- 0
	sumaGeneral <- 0
	Para i<-1 Hasta 5 Hacer
		Escribir 'Nombre estudiante ', i, ': '
		Leer nombre
		Escribir 'Calificacion 1: '
		Leer cal1
		Escribir 'Calificacion 2: '
		Leer cal2
		Escribir 'Calificacion 3: '
		Leer cal3
		promedio <- (cal1+cal2+cal3)/3
		sumaGeneral <- sumaGeneral+promedio
		Escribir 'Nombre: ', nombre, ' Promedio: ', promedio
		Si promedio>=7 Entonces
			Escribir 'Aprobado'
			aprobados <- aprobados+1
		FinSi
		Si promedio<7 Entonces
			Escribir 'Reprobado'
			reprobados <- reprobados+1
		FinSi
	FinPara
	promGeneral <- sumaGeneral/5
	Escribir 'Aprobados: ', aprobados
	Escribir 'Reprobados: ', reprobados
	Escribir 'Promedio general: ', promGeneral
FinAlgoritmo
