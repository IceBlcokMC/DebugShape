#pragma once
#include "debug_shape/api/v2/IPyramid.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class PyramidImpl final : public ShapeImpl, public IPyramid {
public:
    PyramidImpl(Vec3 center, float width, float height);

    Vec3 getCenter() const override;

    void setCenter(Vec3 center) override;

    float getWidth() const override;

    void setWidth(float width) override;

    std::optional<float> getDepth() const override;

    void setDepth(std::optional<float> depth) override;

    float getHeight() const override;

    void setHeight(float height) override;
};

static_assert(!std::is_abstract_v<PyramidImpl>);

} // namespace DS_DETAIL_NAMESPACE
