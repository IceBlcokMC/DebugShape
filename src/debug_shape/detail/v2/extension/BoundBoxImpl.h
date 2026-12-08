#pragma once
#include "debug_shape/api/v2/extension/IBoundBox.h"

#include <memory>

namespace DS_DETAIL_NAMESPACE::extension {

class BoundBoxImpl final : public ::debug_shape::extension::IBoundBox {
    struct Impl;
    std::unique_ptr<Impl> impl;

public:
    explicit BoundBoxImpl(AABB const& bounds);
    ~BoundBoxImpl() override;

    void rebuildBound(const AABB& aabb) override;

    std::optional<Vec3> getRotation() const override;

    void setRotation(std::optional<Vec3> rotation) override;

    std::optional<mce::Color> getColor() const override;

    void setColor(std::optional<mce::Color> color) override;

    bool hasDuration() const override;

    std::optional<float> getDuration() const override;

    void setDuration(std::optional<float> duration) override;

    std::optional<int> getDimensionId() const override;

    void setDimensionId(std::optional<int> dimensionId) override;

    std::optional<float> getMaxRenderDistance() const override;

    void setMaxRenderDistance(std::optional<float> maxRenderDistance) override;

    void draw() override;
    void drawTo(Player& player) override;
    void hide() override;
    void hideFrom(Player& player) override;
};

} // namespace DS_DETAIL_NAMESPACE::extension