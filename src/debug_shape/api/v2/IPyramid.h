#pragma once
#include "IShape.h"

#include <optional>

namespace DS_API_V2_NAMESPACE {

/** @brief A debug shape class that represents a pyramid. */
class IPyramid : public virtual IShape {
public:
    /**
     * @brief Returns the centre of the pyramid.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getCenter() const = 0;

    /**
     * @brief Sets the centre of the pyramid.
     * The centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setCenter(Vec3 center) = 0;

    /**
     * @brief Returns the width of the pyramid's base.
     * The width of the pyramid's base.
     */
    virtual float getWidth() const = 0;

    /**
     * @brief Sets the width of the pyramid's base.
     * The width of the pyramid's base.
     */
    virtual void setWidth(float width) = 0;

    /**
     * @brief Returns the depth of the pyramid's base, or nullopt if unset.
     * The depth of the pyramid's base.
     */
    virtual std::optional<float> getDepth() const = 0;

    /**
     * @brief Sets the depth of the pyramid's base. nullopt clears it.
     * The depth of the pyramid's base.
     */
    virtual void setDepth(std::optional<float> depth) = 0;

    /**
     * @brief Returns the height of the pyramid.
     * The height of the pyramid.
     */
    virtual float getHeight() const = 0;

    /**
     * @brief Sets the height of the pyramid.
     * The height of the pyramid.
     */
    virtual void setHeight(float height) = 0;
};

} // namespace DS_API_V2_NAMESPACE
