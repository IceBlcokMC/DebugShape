#include "CircleImpl.h"
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

CircleImpl::CircleImpl(Vec3 center) : ShapeImpl(ShapeType::Circle) { payload_.mLocation = center; }

Vec3 CircleImpl::getCenter() const { return payload_.mLocation->value(); }
void CircleImpl::setCenter(Vec3 center) { payload_.mLocation = center; }

} // namespace DS_DETAIL_NAMESPACE
