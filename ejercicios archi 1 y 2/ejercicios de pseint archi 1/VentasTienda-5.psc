Algoritmo VentasTienda
	Definir producto, respuesta Como Cadena
	Definir precio, subtotal, total, mayor, menor, promedio Como Real
	Definir cantidad, totalUnidades, contador Como Entero
	total <- 0
	totalUnidades <- 0
	contador <- 0
	respuesta <- 's'
	Mientras respuesta='s' Hacer
		Escribir 'Producto: '
		Leer producto
		Escribir 'Precio: '
		Leer precio
		Escribir 'Cantidad: '
		Leer cantidad
		subtotal <- precio*cantidad
		Escribir 'Subtotal: ', subtotal
		total <- total+subtotal
		totalUnidades <- totalUnidades+cantidad
		contador <- contador+1
		Si contador=1 Entonces
			mayor <- subtotal
			menor <- subtotal
		FinSi
		Si contador>1 Y subtotal>mayor Entonces
			mayor <- subtotal
		FinSi
		Si contador>1 Y subtotal<menor Entonces
			menor <- subtotal
		FinSi
		Escribir 'Otra venta? s/n: '
		Leer respuesta
	FinMientras
	promedio <- total/contador
	Escribir 'Productos: ', contador
	Escribir 'Total unidades: ', totalUnidades
	Escribir 'Importe total: ', total
	Escribir 'Venta mayor: ', mayor
	Escribir 'Venta menor: ', menor
	Escribir 'Promedio: ', promedio
FinAlgoritmo
