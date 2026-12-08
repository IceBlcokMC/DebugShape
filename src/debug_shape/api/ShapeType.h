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
    Cylinder      = 6, // TODO: not implemented
    Pyramid       = 7, // TODO: not implemented
    Ellipsoid     = 8, // TODO: not implemented
    Cone          = 9, // TODO: not implemented
    NumShapeTypes = 10,
};

}