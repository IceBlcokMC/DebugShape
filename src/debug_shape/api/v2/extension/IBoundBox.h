#pragma once
#include "debug_shape/api/v2/IDrawable.h"

#include <mc/deps/core/math/Color.h>
#include <mc/world/phys/AABB.h>


namespace debug_shape::extension {

class IBoundBox : public IDrawable {
public:
    virtual void rebuildBound(AABB const& aabb) = 0;

    /**
     * @brief Returns the rotation, or nullopt if unset.
     * The rotation of the shape in degrees (Euler angles - [Pitch, Yaw, Roll]).
     */
    virtual std::optional<Vec3> getRotation() const = 0;

    /**
     * @brief Sets the rotation. nullopt clears it.
     * The rotation of the shape in degrees (Euler angles - [Pitch, Yaw, Roll]).
     */
    virtual void setRotation(std::optional<Vec3> rotation) = 0;

    /** @brief Returns the color, or nullopt if unset. */
    virtual std::optional<mce::Color> getColor() const = 0;

    /** @brief Sets the color. nullopt clears it. */
    virtual void setColor(std::optional<mce::Color> color) = 0;

    /** @brief Returns whether a duration is set. */
    virtual bool hasDuration() const = 0;

    /**
     * @brief Returns the duration in seconds, or nullopt if unset.
     *
     * The shape disappears automatically when the duration expires.
     */
    virtual std::optional<float> getDuration() const = 0;

    /**
     * @brief Sets the duration in seconds. nullopt clears it.
     *
     * The shape disappears automatically when the duration expires.
     */
    virtual void setDuration(std::optional<float> duration) = 0;

    /**
     * @brief Returns the dimension id, or nullopt if unset.
     *
     * The dimension the shape is visible within.
     * If the dimension is undefined, it will display in all dimensions.
     */
    virtual std::optional<int> getDimensionId() const = 0;

    /**
     * @brief Sets the dimension id. nullopt clears it.
     *
     * The dimension the shape is visible within.
     * If the dimension is undefined, it will display in all dimensions.
     */
    virtual void setDimensionId(std::optional<int> dimensionId) = 0;

    /**
     * If defined, this distance will be used to determine how far away this
     *  shape will be rendered for each client. By default the distance will
     *  match the client's render distance setting.
     * @note This property has a minimum bound of 0
     */
    virtual std::optional<float> getMaxRenderDistance() const = 0;

    /**
     * If defined, this distance will be used to determine how far away this
     *  shape will be rendered for each client. By default the distance will
     *  match the client's render distance setting.
     * @note This property has a minimum bound of 0
     */
    virtual void setMaxRenderDistance(std::optional<float> maxRenderDistance) = 0;
};

} // namespace debug_shape::extension