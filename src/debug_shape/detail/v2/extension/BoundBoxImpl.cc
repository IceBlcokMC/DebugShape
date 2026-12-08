#include "BoundBoxImpl.h"
#include "debug_shape/api/IShapeService.h"
#include "debug_shape/api/v2/ILine.h"
#include "debug_shape/detail/v2/LineImpl.h"

#include <array>
#include <cstddef>
#include <memory>
#include <utility>
#include <vector>


namespace DS_DETAIL_NAMESPACE::extension {

namespace {

constexpr auto kBoundBoxLines = 12;

using BoundBoxLines = std::array<std::unique_ptr<ILine>, kBoundBoxLines>;

std::vector<std::pair<Vec3, Vec3>> generateEdges(AABB const& bounds) {
    return {
        // bottom
        {bounds.min,                                 {bounds.min.x, bounds.min.y, bounds.max.z}},
        {{bounds.max.x, bounds.min.y, bounds.min.z}, {bounds.max.x, bounds.min.y, bounds.max.z}},
        {{bounds.min.x, bounds.max.y, bounds.min.z}, {bounds.min.x, bounds.max.y, bounds.max.z}},
        {{bounds.max.x, bounds.max.y, bounds.min.z}, bounds.max                                },
        // top
        {bounds.min,                                 {bounds.max.x, bounds.min.y, bounds.min.z}},
        {{bounds.min.x, bounds.max.y, bounds.min.z}, {bounds.max.x, bounds.max.y, bounds.min.z}},
        {{bounds.min.x, bounds.min.y, bounds.max.z}, {bounds.max.x, bounds.min.y, bounds.max.z}},
        {{bounds.min.x, bounds.max.y, bounds.max.z}, bounds.max                                },
        // side
        {bounds.min,                                 {bounds.min.x, bounds.max.y, bounds.min.z}},
        {{bounds.max.x, bounds.min.y, bounds.min.z}, {bounds.max.x, bounds.max.y, bounds.min.z}},
        {{bounds.min.x, bounds.min.y, bounds.max.z}, {bounds.min.x, bounds.max.y, bounds.max.z}},
        {{bounds.max.x, bounds.min.y, bounds.max.z}, bounds.max                                },
    };
}

} // namespace

struct BoundBoxImpl::Impl {
    BoundBoxLines lines_;

    void rebuild(AABB const& bounds) {
        auto const edges = generateEdges(bounds);
        for (std::size_t i = 0; i < edges.size(); ++i) {
            auto& line = lines_[i];
            if (line == nullptr) {
                line = std::make_unique<LineImpl>(edges[i].first, edges[i].second);
            } else {
                line->setStart(edges[i].first);
                line->setEnd(edges[i].second);
            }
        }
    }

    [[nodiscard]] std::array<IShape const*, kBoundBoxLines> shapes() const {
        auto out = std::array<IShape const*, kBoundBoxLines>{};
        for (std::size_t i = 0; i < lines_.size(); ++i) {
            out[i] = lines_[i].get();
        }
        return out;
    }
};

BoundBoxImpl::BoundBoxImpl(AABB const& bounds) : impl(std::make_unique<Impl>()) { impl->rebuild(bounds); }

BoundBoxImpl::~BoundBoxImpl() { hide(); }

void BoundBoxImpl::rebuildBound(const AABB& aabb) { impl->rebuild(aabb); }

std::optional<Vec3> BoundBoxImpl::getRotation() const { return impl->lines_.front()->getRotation(); }

void BoundBoxImpl::setRotation(std::optional<Vec3> rotation) {
    for (auto& line : impl->lines_) {
        line->setRotation(rotation);
    }
}

std::optional<mce::Color> BoundBoxImpl::getColor() const { return impl->lines_.front()->getColor(); }

void BoundBoxImpl::setColor(std::optional<mce::Color> color) {
    for (auto& line : impl->lines_) {
        line->setColor(color);
    }
}

bool BoundBoxImpl::hasDuration() const { return impl->lines_.front()->hasDuration(); }

std::optional<float> BoundBoxImpl::getDuration() const { return impl->lines_.front()->getDuration(); }

void BoundBoxImpl::setDuration(std::optional<float> duration) {
    for (auto& line : impl->lines_) {
        line->setDuration(duration);
    }
}

std::optional<int> BoundBoxImpl::getDimensionId() const { return impl->lines_.front()->getDimensionId(); }

void BoundBoxImpl::setDimensionId(std::optional<int> dimensionId) {
    for (auto& line : impl->lines_) {
        line->setDimensionId(dimensionId);
    }
}

std::optional<float> BoundBoxImpl::getMaxRenderDistance() const { return impl->lines_.front()->getMaxRenderDistance(); }

void BoundBoxImpl::setMaxRenderDistance(std::optional<float> maxRenderDistance) {
    for (auto& line : impl->lines_) {
        line->setMaxRenderDistance(maxRenderDistance);
    }
}

void BoundBoxImpl::draw() {
    if (auto service = IShapeService::getInstance()) {
        auto lines = impl->shapes();
        service->batchDraw(lines);
    }
}
void BoundBoxImpl::drawTo(Player& player) {
    if (auto service = IShapeService::getInstance()) {
        auto lines = impl->shapes();
        service->batchDrawTo(lines, player);
    }
}
void BoundBoxImpl::hide() {
    if (auto service = IShapeService::getInstance()) {
        auto lines = impl->shapes();
        service->batchHide(lines);
    }
}
void BoundBoxImpl::hideFrom(Player& player) {
    if (auto service = IShapeService::getInstance()) {
        auto lines = impl->shapes();
        service->batchHideFrom(lines, player);
    }
}

} // namespace DS_DETAIL_NAMESPACE::extension
