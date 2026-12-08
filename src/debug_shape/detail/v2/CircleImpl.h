#pragma once
#include "debug_shape/api/v2/ICircle.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class CircleImpl final : public ShapeImpl, public ICircle {
public:
    explicit CircleImpl(Vec3 center);

    Vec3 getCenter() const override;

    void setCenter(Vec3 center) override;
};

static_assert(!std::is_abstract_v<CircleImpl>);

} // namespace DS_DETAIL_NAMESPACE
