#pragma once
#include "IShape.h"

#include <optional>

namespace DS_API_V2_NAMESPACE {

/** @brief A debug shape class that represents a sphere. */
class ISphere : public virtual IShape {
public:
    /**
     * @brief Returns the centre of the sphere.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getCenter() const = 0;

    /**
     * @brief Sets the centre of the sphere.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setCenter(Vec3 center) = 0;

    /**
     * @brief Returns the segment count of the sphere, or nullopt if unset.
     * The number of segments the sphere is built from. If unset, the default segmentation is used.
     */
    virtual std::optional<uchar> getNumSegments() const = 0;

    /**
     * @brief Sets the segment count of the sphere. nullopt restores the default segmentation.
     * The number of segments the sphere is built from. If unset, the default segmentation is used.
     */
    virtual void setNumSegments(std::optional<uchar> numSegments) = 0;
};

} // namespace DS_API_V2_NAMESPACE
