#pragma once
#include "debug_shape/api/v2/IArrow.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class ArrowImpl final : public ShapeImpl, public IArrow {
public:
    explicit ArrowImpl(Vec3 start, Vec3 end);

    Vec3 getStart() const override;

    void setStart(Vec3 start) override;

    Vec3 getEnd() const override;

    void setEnd(Vec3 end) override;

    std::optional<float> getHeadLength() const override;

    void setHeadLength(std::optional<float> headLength) override;

    std::optional<float> getHeadRadius() const override;

    void setHeadRadius(std::optional<float> headRadius) override;

    std::optional<uint8_t> getHeadSegments() const override;

    void setHeadSegments(std::optional<uint8_t> headSegments) override;
};

} // namespace DS_DETAIL_NAMESPACE