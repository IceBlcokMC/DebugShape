#include "SphereImpl.h"
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

#include <mc/deps/cereal/schema/dynamic/NullType.h>
#include <mc/network/packet/SphereDataPayload.h>

#include <variant>

namespace DS_DETAIL_NAMESPACE {

SphereImpl::SphereImpl(Vec3 center) : ShapeImpl(ShapeType::Sphere) { payload_.mLocation = center; }

Vec3 SphereImpl::getCenter() const { return payload_.mLocation->value(); }
void SphereImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

std::optional<uchar> SphereImpl::getNumSegments() const {
    if (auto data = std::get_if<SphereDataPayload>(&payload_.mExtraDataPayload.get())) {
        return data->mNumSegments;
    }
    return std::nullopt;
}

void SphereImpl::setNumSegments(std::optional<uchar> numSegments) {
    if (numSegments) {
        payload_.mExtraDataPayload = SphereDataPayload{numSegments.value()};
    } else {
        payload_.mExtraDataPayload = cereal::NullType{};
    }
}

} // namespace DS_DETAIL_NAMESPACE
