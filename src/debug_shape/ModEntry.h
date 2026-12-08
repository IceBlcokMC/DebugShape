#pragma once
#include "debug_shape/api/Macro.h"

#include "ll/api/mod/NativeMod.h"

#include <memory>

namespace DS_API_V2_NAMESPACE {
class IShapeService;
}

namespace debug_shape {

class ModEntry {
public:
    static ModEntry& getInstance();

    bool load();
    bool enable();
    bool disable();

    [[nodiscard]] ll::mod::NativeMod&            getSelf() const { return mSelf; }
    [[nodiscard]] std::shared_ptr<IShapeService> getShapeService() const { return mShapeService; }

private:
    ModEntry();

    ll::mod::NativeMod&            mSelf;
    std::shared_ptr<IShapeService> mShapeService{nullptr};
};

} // namespace debug_shape
