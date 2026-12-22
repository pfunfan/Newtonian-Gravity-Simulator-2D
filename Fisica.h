#include "Vector2D.h"
#include "Particula.h"
#include "CuerpoCentral.h"

// Funciones
Vector2D vectorSeparacion(Particula& particula, CuerpoCentral& cuerpoCentral);

Vector2D calcularDireccionGravedad(const Vector2D& vs);

double calcularIntensidadGravedad(CuerpoCentral& cuerpo, double r);

Vector2D calcularAceleracionGravedad(Particula& particula, CuerpoCentral& cuerpo);

void actualizarVelocidad(Particula& particula, CuerpoCentral& cuerpo, double dt);

void actualizarPosicion(Particula& particula, double dt);

