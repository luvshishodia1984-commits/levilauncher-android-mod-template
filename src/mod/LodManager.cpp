
#include "mod/LodManager.h"

namespace clange_me {

LodLevel LodManager::getLevel(
    float distanceChunks,
    const ModConfig& config
) {
    if (!config.enabled || distanceChunks < 0.0f)
        return LodLevel::Hidden;

    if (distanceChunks <= config.fullDetailDistance)
        return LodLevel::Full;

    if (distanceChunks <= config.mediumDetailDistance)
        return LodLevel::Medium;

    if (distanceChunks <= config.lowDetailDistance)
        return LodLevel::Low;

    if (distanceChunks <= config.maxDistance)
        return LodLevel::Silhouette;

    return LodLevel::Hidden;
}

} // namespace clange_me

