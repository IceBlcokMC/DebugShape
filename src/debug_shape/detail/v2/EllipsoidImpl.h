#pragma once
#include "debug_shape/api/v2/IEllipsoid.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class EllipsoidImpl final : public ShapeImpl, public IEllipsoid {
public:
    EllipsoidImpl(Vec3 center, Vec3 radii);

    Vec3 getCenter() const override;

    void setCenter(Vec3 center) override;

    Vec3 getRadii() const override;

    void setRadii(Vec3 radii) override;

    uchar getSegmentsPerAxis() const override;

    void setSegmentsPerAxis(uchar segmentsPerAxis) override;
};

static_assert(!std::is_abstract_v<EllipsoidImpl>);

} // namespace DS_DETAIL_NAMESPACE
