#include "BoxImpl.h"
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

#include <mc/network/packet/BoxDataPayload.h>

#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

BoxImpl::BoxImpl(Vec3 center, Vec3 bound) : ShapeImpl(ShapeType::Box) {
    payload_.mLocation = center;

    auto data      = BoxDataPayload{};
    data.mBoxBound = bound;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 BoxImpl::getCenter() const { return payload_.mLocation->value(); }
void BoxImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

Vec3 BoxImpl::getBound() const { return std::get<BoxDataPayload>(payload_.mExtraDataPayload.get()).mBoxBound; }
void BoxImpl::setBound(Vec3 bound) { std::get<BoxDataPayload>(payload_.mExtraDataPayload.get()).mBoxBound = bound; }

} // namespace DS_DETAIL_NAMESPACE
