#pragma once
#include "debug_shape/api/v2/ILine.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class LineImpl final : public ShapeImpl, public ILine {
public:
    explicit LineImpl(Vec3 start, Vec3 end);

    Vec3 getStart() const override;

    void setStart(Vec3 start) override;

    Vec3 getEnd() const override;

    void setEnd(Vec3 end) override;
};

static_assert(!std::is_abstract_v<LineImpl>);

} // namespace DS_DETAIL_NAMESPACE
