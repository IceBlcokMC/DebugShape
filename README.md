# DebugShape - 基岩版调试图形封装库 (Bedrock Edition Debug Shape Wrapper)

基岩版调试图形封装库，用于在基岩版游戏中绘制调试图形。  
A Bedrock Edition debug shape wrapper for drawing debug shapes in-game.

![DebugShape](./test.png)

## Features / 功能

- 支持线段、箭头、立方体、圆形、球体、圆锥、圆柱、椭球、棱锥、文本等调试图形
- 支持基于 AABB 的边界框扩展（BoundBox）
- Support for lines, arrows, boxes, circles, spheres, cones, cylinders, ellipsoids, pyramids and text
- Support for an AABB-based bound box extension (BoundBox)

## Usage / 使用方法

- xmake.lua

```lua
add_repositories("iceblcokmc https://github.com/IceBlcokMC/xmake-repo.git")

add_requires("debug_shape 0.1.0")

target("YourProject")
    add_packages("debug_shape")
```

```cpp
#include "debug_shape/api/IShapeService.h"

void MyMod::enable() {
    auto service = debug_shape::IShapeService::getInstance();

    auto shape = service->newCone(Vec3{0, 92, 0}, Vec2{1.0f, 0.5f}, 3.0f);
    shape->setNumSegments(16);
    shape->setColor(mce::Color::RED());
    shape->draw();
}
```

可用工厂 / Available factories:

```text
newLine(start, end)                    线段 Line
newArrow(start, end)                   箭头 Arrow
newBox(center, bound)                  立方体 Box
newCircle(center)                      圆形 Circle
newSphere(center)                      球体 Sphere
newCone(center, radii, height)         圆锥 Cone
newCylinder(center, radii, height)     圆柱 Cylinder
newEllipsoid(center, radii)            椭球 Ellipsoid
newPyramid(center, width, height)      棱锥 Pyramid
newText(position, text)                文本 Text
newBoundBox(bounds)                    边界框 BoundBox (extension)
```

为避免编译期强依赖 DebugShape.dll，也可通过 LeviLamina 服务管理器获取同一实例：
`ll::service::ServiceManager::getInstance().getService<debug_shape::IShapeService>()`。
The same service instance can also be obtained through the LeviLamina service manager to avoid a hard DLL
dependency: `ll::service::ServiceManager::getInstance().getService<debug_shape::IShapeService>()`.

## Quick experience / 快速体验

1. Clone the source code / 克隆源码

```bash
git clone https://github.com/engsr6982/DebugShape.git
```

2. Compile the project and start the test code. / 编译项目并启动测试代码

```bash
cd DebugShape
xmake f --test=y
```

3. Install levilamina and mod / 安装 LeviLamina 和模组

4. Use the **/shape** command for a quick experience. / 使用 **/shape** 命令快速体验

> Since this is test code, only basic demonstrations are provided. For more attributes (color, scaling, etc.), please
> use the API.  
> 由于这是测试代码，仅提供基础演示。如需更多属性（颜色、缩放等），请使用 API。

```log
? shape
21:41:44.798 INFO [Server] shape:
21:41:44.798 INFO [Server] Minecraft DebugShape
21:41:44.798 INFO [Server] Usage:
21:41:44.798 INFO [Server] - /shape arrow <start: x y z> <end: x y z>
21:41:44.798 INFO [Server] - /shape box <start: x y z> <end: x y z>
21:41:44.798 INFO [Server] - /shape circle <position: x y z> [scale: float]
21:41:44.798 INFO [Server] - /shape clear
21:41:44.798 INFO [Server] - /shape extension bounds_box <start: x y z> <end: x y z>
21:41:44.798 INFO [Server] - /shape line <start: x y z> <end: x y z>
21:41:44.798 INFO [Server] - /shape sphere <position: x y z> [scale: float]
21:41:44.798 INFO [Server] - /shape text <position: x y z> <text: string>
```

## LICENSE

LGPL v3 or later
