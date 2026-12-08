#include "TextImpl.h"
#include "debug_shape/api/ShapeType.h"
#include "debug_shape/detail/v2/ShapeImpl.h"

#include <mc/network/packet/PrimitiveShapeDataPayload.h>
#include <mc/network/packet/TextDataPayload.h>

#include <string>
#include <utility>
#include <variant>

namespace DS_DETAIL_NAMESPACE {

namespace {

TextDataPayload& textData(PrimitiveShapeDataPayload& payload) {
    return std::get<TextDataPayload>(payload.mExtraDataPayload.get());
}

TextDataPayload const& textData(PrimitiveShapeDataPayload const& payload) {
    return std::get<TextDataPayload>(payload.mExtraDataPayload.get());
}

} // namespace

TextImpl::TextImpl(Vec3 position, std::string const& text) : ShapeImpl(ShapeType::Text) {
    payload_.mLocation = position;

    auto data              = TextDataPayload{};
    data.mText             = text;
    data.mShowBackface     = true;
    data.mShowTextBackface = true;

    payload_.mExtraDataPayload = std::move(data);
}

Vec3 TextImpl::getPosition() const { return payload_.mLocation->value(); }
void TextImpl::setPosition(Vec3 position) { payload_.mLocation = position; }

std::string const& TextImpl::getText() const { return textData(payload_).mText.get(); }
void               TextImpl::setText(std::string const& text) { textData(payload_).mText = text; }

bool TextImpl::getUseRotation() const { return textData(payload_).mUseRotation; }
void TextImpl::setUseRotation(bool useRotation) { textData(payload_).mUseRotation = useRotation; }

bool TextImpl::getShowBackface() const { return textData(payload_).mShowBackface; }
void TextImpl::setShowBackface(bool showBackface) { textData(payload_).mShowBackface = showBackface; }

bool TextImpl::getShowTextBackface() const { return textData(payload_).mShowTextBackface; }
void TextImpl::setShowTextBackface(bool showTextBackface) { textData(payload_).mShowTextBackface = showTextBackface; }

bool TextImpl::getDepthTest() const { return textData(payload_).mDepthTest; }
void TextImpl::setDepthTest(bool depthTest) { textData(payload_).mDepthTest = depthTest; }

float TextImpl::getLineGapHeight() const { return textData(payload_).mLineGapHeight; }
void  TextImpl::setLineGapHeight(float lineGapHeight) { textData(payload_).mLineGapHeight = lineGapHeight; }

std::optional<mce::Color> TextImpl::getBackgroundColor() const { return textData(payload_).mBackgroundColor; }
void                      TextImpl::setBackgroundColor(std::optional<mce::Color> backgroundColor) {
    textData(payload_).mBackgroundColor = backgroundColor;
}

} // namespace DS_DETAIL_NAMESPACE
