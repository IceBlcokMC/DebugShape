#pragma once
#include "debug_shape/api/Macro.h"
#include "debug_shape/api/ShapeId.h"

#include <atomic>
#include <limits>
#include <stdexcept>

namespace DS_DETAIL_NAMESPACE {

namespace {

using vtype   = ShapeId::value_type;
using vtlimit = std::numeric_limits<vtype>;

std::atomic<vtype> nextId{vtlimit::max()};

} // namespace

// TODO: Look for the internal counter of Minecraft.
// The implementation of this library comes from the PLand mod.
// In order to avoid conflicts, PLand starts counting IDs from INT_MAX.
// This library can only count downwards from UINT64_MAX to avoid conflicts.
ShapeId allocateShapeId() {
    auto id = nextId.fetch_sub(1);
    if (id == vtlimit::min()) [[unlikely]] {
        throw std::runtime_error("ShapeIdAllocator: Out of range");
    }
    return ShapeId(id);
}

} // namespace DS_DETAIL_NAMESPACE