#include "ShapeImpl.h"
#include "debug_shape/api/IShapeService.h"

namespace DS_DETAIL_NAMESPACE {

extern ShapeId allocateShapeId();

ShapeImpl::ShapeImpl(ShapeType type) {
    payload_.mNetworkId = allocateShapeId().v;
    payload_.mShapeType = static_cast<ScriptModuleMinecraft::ScriptPrimitiveShapeType>(type);
}
ShapeImpl::~ShapeImpl() { hide(); }

PrimitiveShapeDataPayload const* ShapeImpl::getPrimitiveShapeDataPayload() const { return &payload_; }

ShapeId ShapeImpl::getShapeId() const { return ShapeId(payload_.mNetworkId); }

ShapeType ShapeImpl::getShapeType() const { return static_cast<ShapeType>(*payload_.mShapeType.get()); }

std::optional<Vec3> ShapeImpl::getRotation() const { return payload_.mRotation; }

void ShapeImpl::setRotation(std::optional<Vec3> rotation) { payload_.mRotation = rotation; }

std::optional<float> ShapeImpl::getScale() const { return payload_.mScale; }

void ShapeImpl::setScale(std::optional<float> scale) { payload_.mScale = scale; }

std::optional<mce::Color> ShapeImpl::getColor() const { return payload_.mColor; }

void ShapeImpl::setColor(std::optional<mce::Color> color) { payload_.mColor = color; }

bool ShapeImpl::hasDuration() const { return payload_.mTimeLeftTotalSec->value_or(0) > 0; }

std::optional<float> ShapeImpl::getDuration() const { return payload_.mTimeLeftTotalSec; }

void ShapeImpl::setDuration(std::optional<float> duration) { payload_.mTimeLeftTotalSec = duration; }

std::optional<int> ShapeImpl::getDimensionId() const {
    if (!payload_.mDimensionId->has_value()) {
        return std::nullopt;
    }
    return payload_.mDimensionId->value();
}

void ShapeImpl::setDimensionId(std::optional<int> dimensionId) { payload_.mDimensionId = dimensionId; }

std::optional<ActorUniqueID> ShapeImpl::getAttachedActorId() const { return payload_.mAttachedToId; }

void ShapeImpl::setAttachedActorId(std::optional<ActorUniqueID> attachedActorId) {
    payload_.mAttachedToId = attachedActorId;
}

std::optional<float> ShapeImpl::getMaxRenderDistance() const { return payload_.mMaxRenderDistance; }

void ShapeImpl::setMaxRenderDistance(std::optional<float> maxRenderDistance) {
    payload_.mMaxRenderDistance = maxRenderDistance;
}


void ShapeImpl::draw() {
    if (auto service = IShapeService::getInstance()) {
        service->draw(*this);
    }
}
void ShapeImpl::drawTo(Player& player) {
    if (auto service = IShapeService::getInstance()) {
        service->drawTo(*this, player);
    }
}
void ShapeImpl::hide() {
    if (auto service = IShapeService::getInstance()) {
        service->hide(*this);
    }
}
void ShapeImpl::hideFrom(Player& player) {
    if (auto service = IShapeService::getInstance()) {
        service->hideFrom(*this, player);
    }
}

} // namespace DS_DETAIL_NAMESPACE