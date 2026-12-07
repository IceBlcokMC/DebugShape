# DebugShape - 基岩版调试图形封装库 (Bedrock Edition Debug Shape Wrapper)

基岩版调试图形封装库，用于在基岩版游戏中绘制调试图形。  
A Bedrock Edition debug shape wrapper for drawing debug shapes in-game.

![DebugShape](./test.png)
![DebugShape-with-LegacyScriptEngine-QuickJS](./test-addon.png)

## Features / 功能

- 支持箭头、立方体、圆形、线段、球体、文本等基本图形
- Support for arrows, boxes, circles, lines, spheres, text and other basic shapes
- 支持 LegacyScriptEngine(QuickJS) 脚本引擎调用
- Supports LegacyScriptEngine (QuickJS) script engine

## Usage / 使用方法

- xmake.lua

```lua
add_repositories("iceblcokmc https://github.com/IceBlcokMC/xmake-repo.git")

add_requires("debug_shape 0.1.0")

target("YourProject")
    add_packages("debug_shape")
```

```cpp
#include "debug_shape/api/shape/IDebugText.h"

void MyMod::enable() {
    auto shape = debug_shape::IDebugText::create(Vec3{0,92,0}, "foo");
    shape->draw();
}
```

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
