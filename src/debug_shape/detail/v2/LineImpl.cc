#include "LineImpl.h"
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

#include <mc/network/packet/LineDataPayload.h>

#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

LineImpl::LineImpl(Vec3 start, Vec3 end) : ShapeImpl(ShapeType::Line) {
    payload_.mLocation = start;

    auto data         = LineDataPayload{};
    data.mEndLocation = end;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 LineImpl::getStart() const { return payload_.mLocation->value(); }
void LineImpl::setStart(Vec3 start) { payload_.mLocation = start; }

Vec3 LineImpl::getEnd() const { return std::get<LineDataPayload>(payload_.mExtraDataPayload.get()).mEndLocation; }
void LineImpl::setEnd(Vec3 end) { std::get<LineDataPayload>(payload_.mExtraDataPayload.get()).mEndLocation = end; }

} // namespace DS_DETAIL_NAMESPACE
