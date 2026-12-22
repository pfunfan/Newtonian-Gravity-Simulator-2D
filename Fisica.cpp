#include "Fisica.h"
#include <cmath>

Vector2D vectorSeparacion(Particula& particula, CuerpoCentral& cuerpoCentral){
	Vector2D vector = particula.posicion - cuerpoCentral.posicion;
	return vector;
}

Vector2D calcularDireccionGravedad(const Vector2D& vs){
	double m = vs.magnitud();
	if(m == 0) return {0, 0};
	Vector2D vector = (vs / m) * -1;
	return vector;  
}

double calcularIntensidadGravedad(CuerpoCentral& cuerpo, double r){
	double G = 1;
	// Ecuacion de Newton a = GM/r^2
	return G * cuerpo.masa / (r * r);
}

Vector2D calcularAceleracionGravedad(Particula& particula, CuerpoCentral& cuerpo){
	Vector2D separacion = vectorSeparacion(particula, cuerpo); // (x2, y2) - (x1, y1)
	// Aplicacion del vector unitario e invertirlo
	Vector2D direccion = calcularDireccionGravedad(separacion); // (-x/m, -y/m)
	// Calcular la intensidad para multiplicarla por la aceleracion
	double intensidad = calcularIntensidadGravedad(cuerpo, separacion.magnitud());
	Vector2D aGravedad = direccion * intensidad; // Vector aceleracion
	return aGravedad;
}

void actualizarVelocidad(Particula& particula, CuerpoCentral& cuerpo, double dt){
	// Calcular la aceleracion dependiendo de la posicion de la particula al cuerpo central
	Vector2D aceleracion = calcularAceleracionGravedad(particula, cuerpo);
	// Formula para actualizar la velocidad usando la aceleracion
	// Vnueva = Vactual + a * dt
	particula.velocidad = particula.velocidad + aceleracion * dt;
}

void actualizarPosicion(Particula& particula, double dt){
	// Formula para actualizar el movimiento 
	// Pnueva = Pactual + V * dt
	particula.posicion = particula.posicion + particula.velocidad * dt;
}
