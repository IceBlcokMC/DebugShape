#include "PyramidImpl.h"
#include "debug_shape/api/ShapeType.h"

#include <mc/network/packet/PyramidDataPayload.h>

#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

namespace {

PyramidDataPayload& pyramidData(PrimitiveShapeDataPayload& payload) {
    return std::get<PyramidDataPayload>(payload.mExtraDataPayload.get());
}

PyramidDataPayload const& pyramidData(PrimitiveShapeDataPayload const& payload) {
    return std::get<PyramidDataPayload>(payload.mExtraDataPayload.get());
}

} // namespace

PyramidImpl::PyramidImpl(Vec3 center, float width, float height) : ShapeImpl(ShapeType::Pyramid) {
    payload_.mLocation = center;

    auto data    = PyramidDataPayload{};
    data.mWidth  = width;
    data.mHeight = height;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 PyramidImpl::getCenter() const { return payload_.mLocation->value(); }
void PyramidImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

float PyramidImpl::getWidth() const { return pyramidData(payload_).mWidth; }
void  PyramidImpl::setWidth(float width) { pyramidData(payload_).mWidth = width; }

std::optional<float> PyramidImpl::getDepth() const { return pyramidData(payload_).mDepth; }
void                 PyramidImpl::setDepth(std::optional<float> depth) { pyramidData(payload_).mDepth = depth; }

float PyramidImpl::getHeight() const { return pyramidData(payload_).mHeight; }
void  PyramidImpl::setHeight(float height) { pyramidData(payload_).mHeight = height; }

} // namespace DS_DETAIL_NAMESPACE
