#pragma once
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/api/v2/IShape.h"

#include "mc/network/packet/PrimitiveShapeDataPayload.h"

namespace DS_DETAIL_NAMESPACE {

class ShapeImpl : public virtual IShape {
protected:
    PrimitiveShapeDataPayload payload_{};

    PrimitiveShapeDataPayload const* getPrimitiveShapeDataPayload() const override;

    explicit ShapeImpl(ShapeType type);
    ~ShapeImpl() override;

public:
    ShapeId getShapeId() const override;

    ShapeType getShapeType() const override;

    std::optional<Vec3> getRotation() const override;

    void setRotation(std::optional<Vec3> rotation) override;

    std::optional<float> getScale() const override;

    void setScale(std::optional<float> scale) override;

    std::optional<mce::Color> getColor() const override;

    void setColor(std::optional<mce::Color> color) override;

    bool hasDuration() const override;

    std::optional<float> getDuration() const override;

    void setDuration(std::optional<float> duration) override;

    std::optional<int> getDimensionId() const override;

    void setDimensionId(std::optional<int> dimensionId) override;

    std::optional<ActorUniqueID> getAttachedActorId() const override;

    void setAttachedActorId(std::optional<ActorUniqueID> attachedActorId) override;

    std::optional<float> getMaxRenderDistance() const override;

    void setMaxRenderDistance(std::optional<float> maxRenderDistance) override;


    void draw() override;
    void drawTo(Player& player) override;

    void hide() override;
    void hideFrom(Player& player) override;
};

} // namespace DS_DETAIL_NAMESPACE