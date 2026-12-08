#include "ArrowImpl.h"
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

#include <mc/network/packet/ArrowDataPayload.h>

namespace DS_DETAIL_NAMESPACE {

ArrowImpl::ArrowImpl(Vec3 start, Vec3 end) : ShapeImpl(ShapeType::Arrow) {
    payload_.mLocation = start;

    auto data         = ArrowDataPayload{};
    data.mEndLocation = end;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 ArrowImpl::getStart() const { return payload_.mLocation->value(); }
void ArrowImpl::setStart(Vec3 start) { payload_.mLocation = start; }

Vec3 ArrowImpl::getEnd() const {
    return std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mEndLocation->value();
}
void ArrowImpl::setEnd(Vec3 end) { std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mEndLocation = end; }

std::optional<float> ArrowImpl::getHeadLength() const {
    return std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mArrowHeadLength;
}

void ArrowImpl::setHeadLength(std::optional<float> headLength) {
    std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mArrowHeadLength = headLength;
}

std::optional<float> ArrowImpl::getHeadRadius() const {
    return std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mArrowHeadRadius;
}

void ArrowImpl::setHeadRadius(std::optional<float> headRadius) {
    std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mArrowHeadRadius = headRadius;
}

std::optional<uint8_t> ArrowImpl::getHeadSegments() const {
    return std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mNumSegments;
}

void ArrowImpl::setHeadSegments(std::optional<uint8_t> headSegments) {
    std::get<ArrowDataPayload>(payload_.mExtraDataPayload.get()).mNumSegments = headSegments;
}


} // namespace DS_DETAIL_NAMESPACE