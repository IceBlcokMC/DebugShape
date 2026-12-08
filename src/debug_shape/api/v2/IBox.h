#pragma once
#include "IShape.h"

namespace DS_API_V2_NAMESPACE {

/** @brief A debug shape class that represents a box or cuboid. */
class IBox : public virtual IShape {
public:
    /**
     * @brief Returns the centre of the box.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getCenter() const = 0;

    /**
     * @brief Sets the centre of the box.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setCenter(Vec3 center) = 0;

    /**
     * @brief Returns the bounding box of the shape.
     * The bounding box of the shape. The final box is this bound multiplied by the shape's scale.
     */
    virtual Vec3 getBound() const = 0;

    /**
     * @brief Sets the bounding box of the shape.
     * The bounding box of the shape. The final box is this bound multiplied by the shape's scale.
     */
    virtual void setBound(Vec3 bound) = 0;
};

} // namespace DS_API_V2_NAMESPACE
