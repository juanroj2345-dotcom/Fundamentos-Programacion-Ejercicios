Algoritmo Inscripcion
	Definir nombre, carreraTexto Como Cadena
	Definir opcion, materias Como Entero
	Definir costo, descuento, total, porc Como Real
	Escribir 'Nombre: '
	Leer nombre
	Escribir 'Carrera 1-Redes 2-Entornos 3-Mecatronica: '
	Leer opcion
	carreraTexto <- 'No valida'
	Si opcion=1 Entonces
		carreraTexto <- 'Redes'
	FinSi
	Si opcion=2 Entonces
		carreraTexto <- 'Entornos Virtuales'
	FinSi
	Si opcion=3 Entonces
		carreraTexto <- 'Mecatronica'
	FinSi
	Escribir 'Numero de materias: '
	Leer materias
	costo <- materias*350
	porc <- 0
	Si materias>=4 Y materias<=5 Entonces
		porc <- 0.10
	FinSi
	Si materias>=6 Entonces
		porc <- 0.15
	FinSi
	descuento <- costo*porc
	total <- costo-descuento
	Escribir 'Nombre: ', nombre
	Escribir 'Carrera: ', carreraTexto
	Escribir 'Materias: ', materias
	Escribir 'Costo: ', costo
	Escribir 'Descuento: ', descuento
	Escribir 'Total: ', total
FinAlgoritmo
