#pragma once
#include "IShape.h"

namespace DS_API_V2_NAMESPACE {

/**
 * @brief A debug shape class that represents a line segment.
 *
 * IArrow is the line variant with a head attached to the end.
 */
class ILine : public virtual IShape {
public:
    /**
     * @brief Returns the start point of the line segment.
     * The start point of the line segment. Unlike other shapes, this is not the centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual Vec3 getStart() const = 0;

    /**
     * @brief Sets the start point of the line segment.
     * The start point of the line segment. Unlike other shapes, this is not the centre of the shape.
     * When an entity is attached, this point is used as an offset from that entity.
     */
    virtual void setStart(Vec3 start) = 0;

    /**
     * @brief Returns the end point of the line segment.
     * The end location of the line segment. The final line spawns between the start and the end.
     */
    virtual Vec3 getEnd() const = 0;

    /**
     * @brief Sets the end point of the line segment.
     * The end location of the line segment. The final line spawns between the start and the end.
     */
    virtual void setEnd(Vec3 end) = 0;
};

} // namespace DS_API_V2_NAMESPACE
