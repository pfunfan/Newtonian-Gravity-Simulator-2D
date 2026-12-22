#ifndef VECTOR2D_H
#define VECTOR2D_H

struct Vector2D{
	double x;
	double y;

	Vector2D operator+(const Vector2D& otro) const;
        Vector2D operator-(const Vector2D& otro) const;
        Vector2D operator*(double k) const;
        Vector2D operator/(double k) const;
  
        double magnitud() const;

};

#endif
