#include "CylinderImpl.h"
#include "debug_shape/api/ShapeType.h"

#include <mc/network/packet/CylinderDataPayload.h>

#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

namespace {

CylinderDataPayload& cylinderData(PrimitiveShapeDataPayload& payload) {
    return std::get<CylinderDataPayload>(payload.mExtraDataPayload.get());
}

CylinderDataPayload const& cylinderData(PrimitiveShapeDataPayload const& payload) {
    return std::get<CylinderDataPayload>(payload.mExtraDataPayload.get());
}

} // namespace

CylinderImpl::CylinderImpl(Vec3 center, Vec2 radii, float height) : ShapeImpl(ShapeType::Cylinder) {
    payload_.mLocation = center;

    auto data         = CylinderDataPayload{};
    data.mRadii       = radii;
    data.mHeight      = height;
    data.mNumSegments = 4;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 CylinderImpl::getCenter() const { return payload_.mLocation->value(); }
void CylinderImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

Vec2 CylinderImpl::getRadii() const { return cylinderData(payload_).mRadii; }
void CylinderImpl::setRadii(Vec2 radii) { cylinderData(payload_).mRadii = radii; }

float CylinderImpl::getHeight() const { return cylinderData(payload_).mHeight; }
void  CylinderImpl::setHeight(float height) { cylinderData(payload_).mHeight = height; }

uchar CylinderImpl::getNumSegments() const { return cylinderData(payload_).mNumSegments; }
void  CylinderImpl::setNumSegments(uchar numSegments) { cylinderData(payload_).mNumSegments = numSegments; }

} // namespace DS_DETAIL_NAMESPACE
