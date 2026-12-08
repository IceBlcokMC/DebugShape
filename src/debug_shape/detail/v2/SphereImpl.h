#pragma once
#include "debug_shape/api/v2/ISphere.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class SphereImpl final : public ShapeImpl, public ISphere {
public:
    explicit SphereImpl(Vec3 center);

    Vec3 getCenter() const override;

    void setCenter(Vec3 center) override;

    std::optional<uchar> getNumSegments() const override;

    void setNumSegments(std::optional<uchar> numSegments) override;
};

static_assert(!std::is_abstract_v<SphereImpl>);

} // namespace DS_DETAIL_NAMESPACE
