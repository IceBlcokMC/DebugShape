#pragma once
#include "IDrawable.h"
#include "debug_shape/api/ShapeId.h"
#include "debug_shape/api/ShapeType.h"

#include <mc/deps/core/math/Color.h>
#include <mc/deps/core/math/Vec3.h>
#include <mc/legacy/ActorUniqueID.h>

#include <optional>

struct PrimitiveShapeDataPayload;
namespace DS_DETAIL_NAMESPACE {
class ShapeServiceImpl;
}

namespace DS_API_V2_NAMESPACE {

/**
 * @brief A server-side shape object.
 *
 * Setters only modify the shape itself.
 * Changes become visible on the next draw() / drawTo() call.
 * Optional setters accept nullopt to clear the field;
 * the shape then uses its default appearance.
 *
 * @see
 * https://learn.microsoft.com/en-us/minecraft/creator/scriptapi/minecraft/debug-utilities/debugshape?view=minecraft-bedrock-experimental
 */
class IShape : public virtual IDrawable {
    friend DS_DETAIL_NAMESPACE::ShapeServiceImpl;

    [[nodiscard]] virtual PrimitiveShapeDataPayload const* getPrimitiveShapeDataPayload() const { return nullptr; }

public:
    /** @brief Returns the shape id. */
    virtual ShapeId getShapeId() const = 0;

    /** @brief Returns the shape type. */
    virtual ShapeType getShapeType() const = 0;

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

    /**
     * @brief Returns the scale, or nullopt if unset.
     * The scale of the shape. This does not apply to DebugLine or DebugArrow.
     */
    virtual std::optional<float> getScale() const = 0;

    /**
     * @brief Sets the scale. nullopt clears it.
     * The scale of the shape. This does not apply to DebugLine or DebugArrow.
     */
    virtual void setScale(std::optional<float> scale) = 0;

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
     * The entity this shape is attached to.
     * When set, this shape will copy the root location of the attached entity
     *  and the shape's position will be used as an offset.
     */
    virtual std::optional<ActorUniqueID> getAttachedActorId() const = 0;

    /**
     * The entity this shape is attached to.
     * When set, this shape will copy the root location of the attached entity
     *  and the shape's position will be used as an offset.
     */
    virtual void setAttachedActorId(std::optional<ActorUniqueID> attachedActorId) = 0;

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

} // namespace DS_API_V2_NAMESPACE