#pragma once
#include "IShape.h"

namespace DS_API_V2_NAMESPACE {

/** @brief A debug shape class that represents an ellipsoid. */
class IEllipsoid : public virtual IShape {
public:
    /**
     * @brief Returns the centre of the ellipsoid.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getCenter() const = 0;

    /**
     * @brief Sets the centre of the ellipsoid.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setCenter(Vec3 center) = 0;

    /**
     * @brief Returns the radii of the ellipsoid.
     * The radii of the ellipsoid along each axis (x, y, z).
     */
    virtual Vec3 getRadii() const = 0;

    /**
     * @brief Sets the radii of the ellipsoid.
     * The radii of the ellipsoid along each axis (x, y, z).
     */
    virtual void setRadii(Vec3 radii) = 0;

    /**
     * @brief Returns the segment count of the ellipsoid per axis.
     * The number of segments used to approximate the ellipsoid per axis.
     * Defaults to 4 and has bounds of [3, 128].
     */
    virtual uchar getSegmentsPerAxis() const = 0;

    /**
     * @brief Sets the segment count of the ellipsoid per axis.
     * The number of segments used to approximate the ellipsoid per axis.
     * Defaults to 4 and has bounds of [3, 128].
     */
    virtual void setSegmentsPerAxis(uchar segmentsPerAxis) = 0;
};

} // namespace DS_API_V2_NAMESPACE
