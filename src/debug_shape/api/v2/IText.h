#pragma once
#include "IShape.h"

#include <optional>
#include <string>

namespace DS_API_V2_NAMESPACE {

/**
 * @brief A debug shape class that represents a text plate.
 *
 * The plate always faces the camera unless rotation use is enabled.
 */
class IText : public virtual IShape {
public:
    /**
     * @brief Returns the position of the text.
     * The position the text plate is anchored to.
     * When an entity is attached, this position is used as an offset from that entity.
     */
    virtual Vec3 getPosition() const = 0;

    /**
     * @brief Sets the position of the text.
     * The position the text plate is anchored to.
     * When an entity is attached, this position is used as an offset from that entity.
     */
    virtual void setPosition(Vec3 position) = 0;

    /**
     * @brief Returns the text of the shape.
     * The text displayed by the shape.
     */
    virtual std::string const& getText() const = 0;

    /**
     * @brief Sets the text to display.
     * The text displayed by the shape.
     */
    virtual void setText(std::string const& text) = 0;

    /**
     * @brief Returns whether the shape rotation is used.
     * If set to true, the text will not face the camera and instead will use the rotation from the shape.
     * @note While rotation is not used, both back-face flags render as false
     */
    virtual bool getUseRotation() const = 0;

    /**
     * @brief Sets whether the shape rotation is used.
     * If set to true, the text will not face the camera and instead will use the rotation from the shape.
     * @note While rotation is not used, both back-face flags render as false
     */
    virtual void setUseRotation(bool useRotation) = 0;

    /**
     * @brief Returns whether the back-face of the background plate is rendered.
     * If set to true, the debug text will render the back-face of the background.
     * Defaults to true but will always be false while rotation use is disabled.
     */
    virtual bool getShowBackface() const = 0;

    /**
     * @brief Sets whether the back-face of the background plate is rendered.
     * If set to true, the debug text will render the back-face of the background.
     * Defaults to true but will always be false while rotation use is disabled.
     */
    virtual void setShowBackface(bool showBackface) = 0;

    /**
     * @brief Returns whether the back-face of the text is rendered.
     * If set to true, the debug text will render the back-face of the text.
     * Defaults to true but will always be false while rotation use is disabled.
     */
    virtual bool getShowTextBackface() const = 0;

    /**
     * @brief Sets whether the back-face of the text is rendered.
     * If set to true, the debug text will render the back-face of the text.
     * Defaults to true but will always be false while rotation use is disabled.
     */
    virtual void setShowTextBackface(bool showTextBackface) = 0;

    /**
     * @brief Returns whether the text is occluded by the world.
     * If set to true, the text will be hidden behind blocks or entities.
     * By default this is set to false (will always render).
     */
    virtual bool getDepthTest() const = 0;

    /**
     * @brief Sets whether the text is occluded by the world.
     * If set to true, the text will be hidden behind blocks or entities.
     * By default this is set to false (will always render).
     */
    virtual void setDepthTest(bool depthTest) = 0;

    /**
     * @brief Returns the gap between text lines.
     * This value determines the gap between lines for the debug text.
     * By default the line gap height is 0.
     */
    virtual float getLineGapHeight() const = 0;

    /**
     * @brief Sets the gap between text lines.
     * This value determines the gap between lines for the debug text.
     * By default the line gap height is 0.
     */
    virtual void setLineGapHeight(float lineGapHeight) = 0;

    /**
     * @brief Returns the background plate color, or nullopt if unset.
     * The color of the background plate of the text.
     * If unset, the default color is used.
     */
    virtual std::optional<mce::Color> getBackgroundColor() const = 0;

    /**
     * @brief Sets the background plate color. nullopt restores the default color.
     * The color of the background plate of the text.
     * If unset, the default color is used.
     */
    virtual void setBackgroundColor(std::optional<mce::Color> backgroundColor) = 0;
};

} // namespace DS_API_V2_NAMESPACE
