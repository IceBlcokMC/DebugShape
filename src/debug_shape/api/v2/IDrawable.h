#pragma once
#include "debug_shape/api/Macro.h"

#include <concepts>
#include <type_traits>

class Player;

namespace DS_API_V2_NAMESPACE {

class IDrawable {
public:
    virtual ~IDrawable() = default;

    /**
     * @brief Makes the shape visible to all players in the shape's dimension.
     *
     * Players in other dimensions do not see it.
     * Calling it again refreshes the shape with its current properties.
     * Players who joined after this call do not see the shape.
     */
    virtual void draw() = 0;

    /**
     * @brief Makes the shape visible only to the given player.
     *
     * The player sees nothing if they are in another dimension.
     * Calling it again refreshes the shape with its current properties.
     */
    virtual void drawTo(Player& player) = 0;

    /**
     * @brief Hides the shape from all players.
     *
     * Has no effect if the shape was never drawn or has expired.
     */
    virtual void hide() = 0;

    /**
     * @brief Hides the shape from the given player only.
     *
     * Other players are unaffected.
     * Has no effect if the player never saw the shape or it has expired.
     */
    virtual void hideFrom(Player& player) = 0;

    template <typename T>
        requires std::derived_from<std::remove_cv_t<T>, IDrawable>
    [[nodiscard]] bool isA() const noexcept {
        return dynamic_cast<const T*>(this) != nullptr;
    }

    template <typename T>
        requires std::derived_from<std::remove_cv_t<T>, IDrawable>
    [[nodiscard]] T* as() noexcept {
        return dynamic_cast<T*>(this);
    }

    template <typename T>
        requires std::derived_from<std::remove_cv_t<T>, IDrawable>
    [[nodiscard]] const T* as() const noexcept {
        return dynamic_cast<const T*>(this);
    }
};

} // namespace DS_API_V2_NAMESPACE
