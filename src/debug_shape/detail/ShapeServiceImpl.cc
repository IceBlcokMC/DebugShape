#include "ShapeServiceImpl.h"
#include "debug_shape/ModEntry.h"
#include "debug_shape/api/v2/IArrow.h"
#include "debug_shape/api/v2/IShape.h"
#include "debug_shape/detail/v2/ArrowImpl.h"
#include "debug_shape/detail/v2/BoxImpl.h"
#include "debug_shape/detail/v2/CircleImpl.h"
#include "debug_shape/detail/v2/ConeImpl.h"
#include "debug_shape/detail/v2/CylinderImpl.h"
#include "debug_shape/detail/v2/EllipsoidImpl.h"
#include "debug_shape/detail/v2/LineImpl.h"
#include "debug_shape/detail/v2/PyramidImpl.h"
#include "debug_shape/detail/v2/SphereImpl.h"
#include "debug_shape/detail/v2/TextImpl.h"
#include "debug_shape/detail/v2/extension/BoundBoxImpl.h"

#include <mc/network/packet/PrimitiveShapeDataPayload.h>
#include <mc/network/packet/PrimitiveShapesPacket.h>

#include <span>
#include <utility>

namespace DS_DETAIL_NAMESPACE {

namespace {

PrimitiveShapeDataPayload generateHidePayload(PrimitiveShapeDataPayload const* payload) {
    PrimitiveShapeDataPayload out{};
    out.mNetworkId = payload->mNetworkId;
    return out;
}

void sendShapes(std::vector<PrimitiveShapeDataPayload> shapes, Player* player) {
    PrimitiveShapesPacket packet{};
    packet.setSerializationMode(::SerializationMode::CerealOnly);

    auto& out = packet.mShapes.get();
    out.reserve(shapes.size());
    out = std::move(shapes);

    player ? packet.sendTo(*player) : packet.sendToClients();
}

template <auto F = &ShapeServiceImpl::batchDraw, typename This, typename... Args>
void invokeBatch(This const& self, IShape const& shape, Args&&... args) {
    auto ptr = &shape;
    (self->*F)(std::span{&ptr, 1}, std::forward<Args>(args)...);
}

} // namespace

void ShapeServiceImpl::packShapes(ShapeList shapes, std::vector<PrimitiveShapeDataPayload>& out, bool isHide) const {
    out.reserve(shapes.size());
    for (auto shape : shapes) {
        if (auto payload = shape->getPrimitiveShapeDataPayload()) {
            out.emplace_back(isHide ? generateHidePayload(payload) : *payload);
        }
    }
}
void ShapeServiceImpl::packAndSendShapes(ShapeList shapes, Player* player, bool isHide) const {
    std::vector<PrimitiveShapeDataPayload> out;
    packShapes(shapes, out, isHide);
    sendShapes(out, player);
}

void ShapeServiceImpl::draw(const IShape& shape) const {
    invokeBatch<&ShapeServiceImpl::batchDraw>(this, shape); //
}
void ShapeServiceImpl::drawTo(const IShape& shape, Player& player) const {
    invokeBatch<&ShapeServiceImpl::batchDrawTo>(this, shape, player); //
}
void ShapeServiceImpl::hide(const IShape& shape) const {
    invokeBatch<&ShapeServiceImpl::batchHide>(this, shape); //
}
void ShapeServiceImpl::hideFrom(const IShape& shape, Player& player) const {
    invokeBatch<&ShapeServiceImpl::batchHideFrom>(this, shape, player); //
}
void ShapeServiceImpl::batchDraw(ShapeList shapes) const {
    packAndSendShapes(shapes, nullptr, false); //
}
void ShapeServiceImpl::batchDrawTo(ShapeList shapes, Player& player) const {
    packAndSendShapes(shapes, &player, false); //
}
void ShapeServiceImpl::batchHide(ShapeList shapes) const {
    packAndSendShapes(shapes, nullptr, true); //
}
void ShapeServiceImpl::batchHideFrom(ShapeList shapes, Player& player) const {
    packAndSendShapes(shapes, &player, true); //
}

std::unique_ptr<IArrow> ShapeServiceImpl::newArrow(Vec3 start, Vec3 end) const {
    return std::make_unique<ArrowImpl>(start, end);
}

std::unique_ptr<IBox> ShapeServiceImpl::newBox(Vec3 center, Vec3 bound) const {
    return std::make_unique<BoxImpl>(center, bound);
}

std::unique_ptr<ICircle> ShapeServiceImpl::newCircle(Vec3 center) const { return std::make_unique<CircleImpl>(center); }

std::unique_ptr<ILine> ShapeServiceImpl::newLine(Vec3 start, Vec3 end) const {
    return std::make_unique<LineImpl>(start, end);
}

std::unique_ptr<ISphere> ShapeServiceImpl::newSphere(Vec3 center) const { return std::make_unique<SphereImpl>(center); }

std::unique_ptr<IText> ShapeServiceImpl::newText(Vec3 position, const std::string& text) const {
    return std::make_unique<TextImpl>(position, text);
}

std::unique_ptr<ICone> ShapeServiceImpl::newCone(Vec3 center, Vec2 radii, float height) const {
    return std::make_unique<ConeImpl>(center, radii, height);
}

std::unique_ptr<ICylinder> ShapeServiceImpl::newCylinder(Vec3 center, Vec2 radii, float height) const {
    return std::make_unique<CylinderImpl>(center, radii, height);
}

std::unique_ptr<IEllipsoid> ShapeServiceImpl::newEllipsoid(Vec3 center, Vec3 radii) const {
    return std::make_unique<EllipsoidImpl>(center, radii);
}

std::unique_ptr<IPyramid> ShapeServiceImpl::newPyramid(Vec3 center, float width, float height) const {
    return std::make_unique<PyramidImpl>(center, width, height);
}

std::unique_ptr<::debug_shape::extension::IBoundBox> ShapeServiceImpl::newBoundBox(AABB const& bounds) const {
    return std::make_unique<extension::BoundBoxImpl>(bounds);
}


} // namespace DS_DETAIL_NAMESPACE

namespace DS_API_V2_NAMESPACE {

std::shared_ptr<IShapeService> IShapeService::getInstance() {
    return ModEntry::getInstance().getShapeService(); //
}

} // namespace DS_API_V2_NAMESPACE