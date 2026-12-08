#include "ConeImpl.h"
#include "debug_shape/api/ShapeType.h"

#include <mc/network/packet/ConeDataPayload.h>

#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

namespace {

ConeDataPayload& coneData(PrimitiveShapeDataPayload& payload) {
    return std::get<ConeDataPayload>(payload.mExtraDataPayload.get());
}

ConeDataPayload const& coneData(PrimitiveShapeDataPayload const& payload) {
    return std::get<ConeDataPayload>(payload.mExtraDataPayload.get());
}

} // namespace

ConeImpl::ConeImpl(Vec3 center, Vec2 radii, float height) : ShapeImpl(ShapeType::Cone) {
    payload_.mLocation = center;

    auto data         = ConeDataPayload{};
    data.mRadii       = radii;
    data.mHeight      = height;
    data.mNumSegments = 4;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 ConeImpl::getCenter() const { return payload_.mLocation->value(); }
void ConeImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

Vec2 ConeImpl::getRadii() const { return coneData(payload_).mRadii; }
void ConeImpl::setRadii(Vec2 radii) { coneData(payload_).mRadii = radii; }

float ConeImpl::getHeight() const { return coneData(payload_).mHeight; }
void  ConeImpl::setHeight(float height) { coneData(payload_).mHeight = height; }

uchar ConeImpl::getNumSegments() const { return coneData(payload_).mNumSegments; }
void  ConeImpl::setNumSegments(uchar numSegments) { coneData(payload_).mNumSegments = numSegments; }

} // namespace DS_DETAIL_NAMESPACE
