#pragma once
#include "IShape.h"

#include <cstdint>
#include <optional>

namespace DS_API_V2_NAMESPACE {

/**
 * @brief A debug shape class that represents an arrow.
 *
 * The arrow inherits the line semantics: the start point is used as the shape location,
 * and the scale does not apply.
 */
class IArrow : public virtual IShape {
public:
    /**
     * @brief Returns the start point of the arrow.
     * The start point of the arrow. The final arrow spawns between the start and the end.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getStart() const = 0;

    /**
     * @brief Sets the start point of the arrow.
     * The start point of the arrow. The final arrow spawns between the start and the end.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setStart(Vec3 start) = 0;

    /**
     * @brief Returns the end point of the arrow.
     * The end point of the arrow. The final arrow spawns between the start and the end.
     */
    virtual Vec3 getEnd() const = 0;

    /**
     * @brief Sets the end point of the arrow.
     * The end point of the arrow. The final arrow spawns between the start and the end.
     */
    virtual void setEnd(Vec3 end) = 0;

    /**
     * @brief Returns the length of the arrow's head/tip, or nullopt if unset.
     * The length of the arrow's head/tip.
     */
    virtual std::optional<float> getHeadLength() const = 0;

    /**
     * @brief Sets the length of the arrow's head/tip. nullopt clears it.
     * The length of the arrow's head/tip.
     */
    virtual void setHeadLength(std::optional<float> headLength) = 0;

    /**
     * @brief Returns the radius of the arrow's head/tip, or nullopt if unset.
     * The radius of the arrow's head/tip.
     */
    virtual std::optional<float> getHeadRadius() const = 0;

    /**
     * @brief Sets the radius of the arrow's head/tip. nullopt clears it.
     * The radius of the arrow's head/tip.
     */
    virtual void setHeadRadius(std::optional<float> headRadius) = 0;

    /**
     * @brief Returns the segment count of the head/tip base circle, or nullopt if unset.
     * The number of segments for the base circle of the arrow's head/tip.
     * Defaults to 4 and has bounds of [3, 128].
     */
    virtual std::optional<uint8_t> getHeadSegments() const = 0;

    /**
     * @brief Sets the segment count of the head/tip base circle. nullopt restores the default.
     * The number of segments for the base circle of the arrow's head/tip.
     * Defaults to 4 and has bounds of [3, 128].
     */
    virtual void setHeadSegments(std::optional<uint8_t> headSegments) = 0;
};

} // namespace DS_API_V2_NAMESPACE
