#include "ModEntry.h"

#include "debug_shape/detail/ShapeServiceImpl.h"

#include "ll/api/mod/RegisterHelper.h"
#include "ll/api/service/ServiceManager.h"

#include <memory>

#ifdef DS_TEST
#include "DebugShapeTest.h"
#endif

namespace debug_shape {

ModEntry::ModEntry() : mSelf(*ll::mod::NativeMod::current()) {}

ModEntry& ModEntry::getInstance() {
    static ModEntry instance;
    return instance;
}

bool ModEntry::load() {
    mShapeService = std::make_shared<detail::ShapeServiceImpl>();
    ll::service::ServiceManager::getInstance().registerService(mShapeService);
    return true;
}

bool ModEntry::enable() {
#ifdef DS_TEST
    tests::DebugShapeTest::setup();
#endif
    return true;
}

bool ModEntry::disable() {
    ll::service::ServiceManager::getInstance().unregisterService(mSelf);
    if (mShapeService.use_count() > 1) {
        getSelf().getLogger().warn(
            "The module will be disabled, but ShapeService is still referenced by third parties, count: {}",
            mShapeService.use_count()
        );
    }
    mShapeService.reset();
    return true;
}

} // namespace debug_shape

LL_REGISTER_MOD(debug_shape::ModEntry, debug_shape::ModEntry::getInstance());
