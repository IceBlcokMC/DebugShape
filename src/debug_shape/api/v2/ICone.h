#pragma once
#include "IShape.h"

#include <mc/deps/core/math/Vec2.h>

namespace DS_API_V2_NAMESPACE {

/** @brief A debug shape class that represents a cone. */
class ICone : public virtual IShape {
public:
    /**
     * @brief Returns the centre of the cone.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getCenter() const = 0;

    /**
     * @brief Sets the centre of the cone.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setCenter(Vec3 center) = 0;

    /**
     * @brief Returns the radii of the cone's circular base.
     * The radii of the cone's circular base (x: bottom radius, y: top radius).
     */
    virtual Vec2 getRadii() const = 0;

    /**
     * @brief Sets the radii of the cone's circular base.
     * The radii of the cone's circular base (x: bottom radius, y: top radius).
     */
    virtual void setRadii(Vec2 radii) = 0;

    /**
     * @brief Returns the height of the cone.
     * The height of the cone.
     */
    virtual float getHeight() const = 0;

    /**
     * @brief Sets the height of the cone.
     * The height of the cone.
     */
    virtual void setHeight(float height) = 0;

    /**
     * @brief Returns the segment count of the circular base.
     * The number of segments used to approximate the circular base of the cone.
     * Defaults to 4 and has bounds of [3, 128].
     */
    virtual uchar getNumSegments() const = 0;

    /**
     * @brief Sets the segment count of the circular base.
     * The number of segments used to approximate the circular base of the cone.
     * Defaults to 4 and has bounds of [3, 128].
     */
    virtual void setNumSegments(uchar numSegments) = 0;
};

} // namespace DS_API_V2_NAMESPACE
