#pragma once
#include <cstdint>

namespace debug_shape {

enum class ShapeType : unsigned char {
    Line          = 0,
    Box           = 1,
    Sphere        = 2,
    Circle        = 3,
    Text          = 4,
    Arrow         = 5,
    Cylinder      = 6,
    Pyramid       = 7,
    Ellipsoid     = 8,
    Cone          = 9,
    NumShapeTypes = 10,
};

}