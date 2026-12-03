Algoritmo ClasificacionNumeros
	Definir num, i, pos, neg, ceros, mayor, menor, suma Como Entero
	Definir promedio Como Real
	pos <- 0
	neg <- 0
	ceros <- 0
	suma <- 0
	Para i<-1 Hasta 10 Hacer
		Escribir 'Numero ', i, ': '
		Leer num
		suma <- suma+num
		Si num>0 Entonces
			pos <- pos+1
		FinSi
		Si num<0 Entonces
			neg <- neg+1
		FinSi
		Si num=0 Entonces
			ceros <- ceros+1
		FinSi
		Si i=1 Entonces
			mayor <- num
			menor <- num
		FinSi
		Si i>1 Y num>mayor Entonces
			mayor <- num
		FinSi
		Si i>1 Y num<menor Entonces
			menor <- num
		FinSi
	FinPara
	promedio <- suma/10
	Escribir 'Positivos: ', pos
	Escribir 'Negativos: ', neg
	Escribir 'Ceros: ', ceros
	Escribir 'Mayor: ', mayor
	Escribir 'Menor: ', menor
	Escribir 'Promedio: ', promedio
FinAlgoritmo
