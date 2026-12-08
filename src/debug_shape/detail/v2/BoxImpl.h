#pragma once
#include "debug_shape/api/v2/IBox.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class BoxImpl final : public ShapeImpl, public IBox {
public:
    explicit BoxImpl(Vec3 center, Vec3 bound);

    Vec3 getCenter() const override;

    void setCenter(Vec3 center) override;

    Vec3 getBound() const override;

    void setBound(Vec3 bound) override;
};

static_assert(!std::is_abstract_v<BoxImpl>);

} // namespace DS_DETAIL_NAMESPACE
