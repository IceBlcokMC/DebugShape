#include "EllipsoidImpl.h"
#include "debug_shape/api/ShapeType.h"

#include <mc/network/packet/EllipsoidDataPayload.h>

#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

namespace {

EllipsoidDataPayload& ellipsoidData(PrimitiveShapeDataPayload& payload) {
    return std::get<EllipsoidDataPayload>(payload.mExtraDataPayload.get());
}

EllipsoidDataPayload const& ellipsoidData(PrimitiveShapeDataPayload const& payload) {
    return std::get<EllipsoidDataPayload>(payload.mExtraDataPayload.get());
}

} // namespace

EllipsoidImpl::EllipsoidImpl(Vec3 center, Vec3 radii) : ShapeImpl(ShapeType::Ellipsoid) {
    payload_.mLocation = center;

    auto data             = EllipsoidDataPayload{};
    data.mRadii           = radii;
    data.mSegmentsPerAxis = 4;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 EllipsoidImpl::getCenter() const { return payload_.mLocation->value(); }
void EllipsoidImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

Vec3 EllipsoidImpl::getRadii() const { return ellipsoidData(payload_).mRadii; }
void EllipsoidImpl::setRadii(Vec3 radii) { ellipsoidData(payload_).mRadii = radii; }

uchar EllipsoidImpl::getSegmentsPerAxis() const { return ellipsoidData(payload_).mSegmentsPerAxis; }
void  EllipsoidImpl::setSegmentsPerAxis(uchar segmentsPerAxis) {
    ellipsoidData(payload_).mSegmentsPerAxis = segmentsPerAxis;
}

} // namespace DS_DETAIL_NAMESPACE
