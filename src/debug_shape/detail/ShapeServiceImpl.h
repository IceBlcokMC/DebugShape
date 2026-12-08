#pragma once
#include "debug_shape/api/IShapeService.h"

#include <vector>

struct PrimitiveShapeDataPayload;

namespace DS_DETAIL_NAMESPACE {

class ShapeServiceImpl final : public IShapeService {
    void packShapes(ShapeList shapes, std::vector<PrimitiveShapeDataPayload>& out, bool isHide) const;

    void packAndSendShapes(ShapeList shapes, Player* player, bool isHide) const;

public:
    void draw(const IShape& shape) const override;

    void drawTo(const IShape& shape, Player& player) const override;

    void hide(const IShape& shape) const override;

    void hideFrom(const IShape& shape, Player& player) const override;

    void batchDraw(ShapeList shapes) const override;

    void batchDrawTo(ShapeList shapes, Player& player) const override;

    void batchHide(ShapeList shapes) const override;

    void batchHideFrom(ShapeList shapes, Player& player) const override;

    std::unique_ptr<IArrow> newArrow(Vec3 start, Vec3 end) const override;

    std::unique_ptr<IBox> newBox(Vec3 center, Vec3 bound) const override;

    std::unique_ptr<ICircle> newCircle(Vec3 center) const override;

    std::unique_ptr<ILine> newLine(Vec3 start, Vec3 end) const override;

    std::unique_ptr<ISphere> newSphere(Vec3 center) const override;

    std::unique_ptr<IText> newText(Vec3 position, const std::string& text) const override;

    std::unique_ptr<ICone> newCone(Vec3 center, Vec2 radii, float height) const override;

    std::unique_ptr<ICylinder> newCylinder(Vec3 center, Vec2 radii, float height) const override;

    std::unique_ptr<IEllipsoid> newEllipsoid(Vec3 center, Vec3 radii) const override;

    std::unique_ptr<IPyramid> newPyramid(Vec3 center, float width, float height) const override;

    std::unique_ptr<::debug_shape::extension::IBoundBox> newBoundBox(AABB const& bounds) const override;
};

} // namespace DS_DETAIL_NAMESPACE