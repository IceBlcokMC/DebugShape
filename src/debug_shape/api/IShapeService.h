#pragma once
#include "Macro.h"

#include "ll/api/service/Service.h"

#include <mc/deps/core/math/Vec2.h>
#include <mc/deps/core/math/Vec3.h>
#include <mc/world/phys/AABB.h>

#include <memory>

class Player;

namespace debug_shape::extension {
class IBoundBox;
}

namespace DS_API_V2_NAMESPACE {

class IShape;
class IArrow;
class IBox;
class ICircle;
class ICone;
class ICylinder;
class IEllipsoid;
class ILine;
class IPyramid;
class ISphere;
class IText;

inline constexpr auto kShapeServiceVersion = 2;

/**
 * @brief Shape Service Class
 * @note Third-party modules can get instances through LeviLamina's service manager.
 *       Getting instances via LL helps avoid strong DLL dependency issues caused by linking.
 *       It's safer than manually looking up symbol exports.
 *       e.g. ll::service::ServiceManager::getInstance().getService<IShapeService>();
 *
 * @note You can also get an instance by calling getInstance below in the traditional way.
 *       Note that this requires linking DebugShape.dll at compile time.
 *
 * @note Both return the same instance, with no real difference.
 */
class IShapeService : public ll::service::ServiceImpl<IShapeService, kShapeServiceVersion> {
public:
    /**
     * @brief Get the instance of IShapeService
     */
    DSNDAPI static std::shared_ptr<IShapeService> getInstance();

    /* shape sender */

    virtual void draw(IShape const& shape) const = 0;

    virtual void drawTo(IShape const& shape, Player& player) const = 0;

    virtual void hide(IShape const& shape) const = 0;

    virtual void hideFrom(IShape const& shape, Player& player) const = 0;

    /// batch api
    using ShapeList = std::span<IShape const*>;

    virtual void batchDraw(ShapeList shapes) const = 0;

    virtual void batchDrawTo(ShapeList shapes, Player& player) const = 0;

    virtual void batchHide(ShapeList shapes) const = 0;

    virtual void batchHideFrom(ShapeList shapes, Player& player) const = 0;

public:
    /* shape factory */

    virtual std::unique_ptr<IArrow> newArrow(Vec3 start, Vec3 end) const = 0;

    virtual std::unique_ptr<IBox> newBox(Vec3 center, Vec3 bound) const = 0;

    virtual std::unique_ptr<ICircle> newCircle(Vec3 center) const = 0;

    virtual std::unique_ptr<ILine> newLine(Vec3 start, Vec3 end) const = 0;

    virtual std::unique_ptr<ISphere> newSphere(Vec3 center) const = 0;

    virtual std::unique_ptr<IText> newText(Vec3 position, std::string const& text) const = 0;

    virtual std::unique_ptr<ICone> newCone(Vec3 center, Vec2 radii, float height) const = 0;

    virtual std::unique_ptr<ICylinder> newCylinder(Vec3 center, Vec2 radii, float height) const = 0;

    virtual std::unique_ptr<IEllipsoid> newEllipsoid(Vec3 center, Vec3 radii) const = 0;

    virtual std::unique_ptr<IPyramid> newPyramid(Vec3 center, float width, float height) const = 0;

    virtual std::unique_ptr<::debug_shape::extension::IBoundBox> newBoundBox(AABB const& bounds) const = 0;
};

} // namespace DS_API_V2_NAMESPACE