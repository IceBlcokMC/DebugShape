# Changelog

All notable changes to this project will be documented in this file.

The format is based on [Keep a Changelog](https://keepachangelog.com/en/1.0.0/),
and this project adheres to [Semantic Versioning](https://semver.org/spec/v2.0.0.html).

## [0.14.0] - 2026-12-11

> Warning: IBoundBox ABI changed, please update your code if you are using it.

### Changed

- Add `isA<T>` and `as<T>` to `IDrawable`.
- Removed `getRotation` and `setRotation` from `IBoundBox` (vftable offset changed).
- Bump `IShapeService` version to 3.

## [0.13.0] - 2026-12-09

### Added

- v2 shape API: `IShapeService` shape factories, `IShape` / `IDrawable` interfaces and the new `ShapeId`
- v2 `Cone`, `Cylinder`, `Ellipsoid` and `Pyramid` shapes, all creatable through `IShapeService`
- v2 `extension::IBoundBox` with `IShapeService::newBoundBox`
- `library` tags to `tooth.json` (thanks @futrime, #4)

### Changed

- README usage migrated to the v2 API, with the full list of supported shapes

### Deprecated

- the legacy shape API and `extension::IBoundsBox` are deprecated in favor of their v2 counterparts;
  they will be removed in a future release, please migrate as soon as possible

### Removed

- README references to the discontinued LegacyScriptEngine (QuickJS) support, and its screenshot

## [0.12.0] - 2026-11-05

- adapt levilamina v26.60.x

## [0.11.0] - 2026-09-23

- supported bedrock server v1.26.51 (levilamina v26.51.x)
- removed quickjs c binding (memory leak)

## [0.10.0] - 2026-09-14

- supported bedrock server v1.26.40 (levilamina v26.40.x)
- synchronized primitive shape types with LeviLamina 26.40

## [0.9.0] - 2026-07-05

- supported bedrock server v1.26.20 (levilamina v26.20.x)

## [0.8.0] - 2026-5-15

- 添加脚本绑定，支持在 LegacyScriptEngine-QuickJS (>=0.18.x) 中使用 DebugShape
  Add script binding to support using DebugShape in LegacyScriptEngine-QuickJS (>=0.18.x)

## [0.7.0] - 2026-04-07

- supported bedrock server v1.26.10 (levilamina v26.10.x)

## [0.6.0] - 2026-01-25

- supported bedrock server v1.21.130 (levilamina v1.9.x)
- change `getDimensionId` and `setDimensionId` type from `DimensionType` to `std::option<DimensionType>`
- add client side support

## [0.5.0] - 2025-11-05

- supported bedrock server v1.21.120 (levilamina v1.7.x)
- refactor API design

## [0.4.1] - 2025-10-04

- fix tooth.json

## [0.4.0] - 2025-10-04

- adapted to bedrock server v1.21.111 (levilamina v1.6.x)

## [0.3.0] - 2025-09-23

- adapted to bedrock server v1.21.100 (levilamina v1.5.x)

## [0.2.0] - 2025-09-11

- Adjust some API designs
- Newly added encapsulated `BoundsBox` class

## [0.1.0] - 2025-09-10

- supported bedrock server v1.21.93
