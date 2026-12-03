Algoritmo SueldoSemanal
	Definir nombre Como Caracter
	Definir horas, pago, sueldoNormal, horasExtras, sueldoExtra, sueldoTotal Como Real
	Escribir "Nombre: "
	Leer nombre
	Escribir "Horas trabajadas: "
	Leer horas
	Escribir "Pago por hora: "
	Leer pago
	Si horas <= 40 Entonces
		sueldoNormal <- horas * pago
		horasExtras <- 0
		sueldoExtra <- 0
		sueldoTotal <- sueldoNormal
	SiNo
		sueldoNormal <- 40 * pago
		horasExtras <- horas - 40
		sueldoExtra <- horasExtras * pago * 2
		sueldoTotal <- sueldoNormal + sueldoExtra
	FinSi
	Escribir "Nombre: ", nombre
	Escribir "Horas trabajadas: ", horas
	Escribir "Sueldo normal: $", sueldoNormal
	Escribir "Horas extras: $", sueldoExtra
	Escribir "Sueldo total: $", sueldoTotal
FinAlgoritmo
