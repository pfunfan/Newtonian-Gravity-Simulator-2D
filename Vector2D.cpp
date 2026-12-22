#include "Vector2D.h"
#include <cmath>

Vector2D Vector2D::operator+(const Vector2D& otro) const {
	return {x + otro.x, y + otro.y};
}

Vector2D Vector2D::operator-(const Vector2D& otro) const {
        return {x - otro.x, y - otro.y};
}
          
Vector2D Vector2D::operator*(double k) const {                
	return {x * k, y * k};          
}
          
Vector2D Vector2D::operator/(double k) const {                  
	return {x / k, y / k};          
}
           
double Vector2D::magnitud() const {                 
	return std::sqrt(x * x + y * y);          
}
