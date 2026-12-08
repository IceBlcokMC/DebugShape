#pragma once
#include "debug_shape/api/v2/ICylinder.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class CylinderImpl final : public ShapeImpl, public ICylinder {
public:
    CylinderImpl(Vec3 center, Vec2 radii, float height);

    Vec3 getCenter() const override;

    void setCenter(Vec3 center) override;

    Vec2 getRadii() const override;

    void setRadii(Vec2 radii) override;

    float getHeight() const override;

    void setHeight(float height) override;

    uchar getNumSegments() const override;

    void setNumSegments(uchar numSegments) override;
};

static_assert(!std::is_abstract_v<CylinderImpl>);

} // namespace DS_DETAIL_NAMESPACE
