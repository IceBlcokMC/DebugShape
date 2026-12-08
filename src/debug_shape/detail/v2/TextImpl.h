#pragma once
#include "debug_shape/api/v2/IText.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

namespace DS_DETAIL_NAMESPACE {

class TextImpl final : public ShapeImpl, public IText {
public:
    explicit TextImpl(Vec3 position, std::string const& text);

    Vec3 getPosition() const override;

    void setPosition(Vec3 position) override;

    std::string const& getText() const override;

    void setText(std::string const& text) override;

    bool getUseRotation() const override;

    void setUseRotation(bool useRotation) override;

    bool getShowBackface() const override;

    void setShowBackface(bool showBackface) override;

    bool getShowTextBackface() const override;

    void setShowTextBackface(bool showTextBackface) override;

    bool getDepthTest() const override;

    void setDepthTest(bool depthTest) override;

    float getLineGapHeight() const override;

    void setLineGapHeight(float lineGapHeight) override;

    std::optional<mce::Color> getBackgroundColor() const override;

    void setBackgroundColor(std::optional<mce::Color> backgroundColor) override;
};

static_assert(!std::is_abstract_v<TextImpl>);

} // namespace DS_DETAIL_NAMESPACE
