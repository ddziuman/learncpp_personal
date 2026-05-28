#ifndef VECTOR_3D_H
#define VECTOR_3D_H
#include "Point3d.h" // whole class Point3d is needed to befriend the specific member function of Point3d

class Vector3d {
private:
	double m_x{};
	double m_y{};
	double m_z{};

public:
	Vector3d(double x, double y, double z);
	void print() const;

    friend void Point3d::moveByVector(const Vector3d& v);
};

#endif