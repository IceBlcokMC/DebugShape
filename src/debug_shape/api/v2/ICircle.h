#pragma once
#include "IShape.h"

namespace DS_API_V2_NAMESPACE {

/**
 * @brief A debug shape class that represents a circle (2D).
 *
 * The circle is drawn on the horizontal plane and its radius follows the shape's scale.
 */
class ICircle : public virtual IShape {
public:
    /**
     * @brief Returns the centre of the circle.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getCenter() const = 0;

    /**
     * @brief Sets the centre of the circle.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setCenter(Vec3 center) = 0;
};

} // namespace DS_API_V2_NAMESPACE
