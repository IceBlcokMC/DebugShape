#pragma once
#include <compare>
#include <cstdint>

namespace debug_shape {

struct ShapeId {
    using value_type = uint64_t;

    inline static constexpr value_type kInvalid = 0;

    value_type v{kInvalid};

    constexpr ShapeId() = default;
    constexpr explicit ShapeId(value_type v_) : v(v_) {}

    constexpr explicit operator uint64_t() const { return v; }
    constexpr explicit operator bool() const { return v != kInvalid; }

    constexpr auto operator<=>(ShapeId const&) const noexcept = default;
};
inline constexpr ShapeId kInvalidShapeId{};

// legacy
using ShapeID [[deprecated("Use debug_shape::ShapeId instead")]] = ShapeId;

} // namespace debug_shape

namespace std {
template <>
struct hash<debug_shape::ShapeId> {
    inline constexpr std::size_t operator()(debug_shape::ShapeId const& id) const noexcept { return id.v; }
};
} // namespace std