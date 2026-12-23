
#pragma once

#include "mod/Config.h"

namespace clange_me {

enum class LodLevel {
    Full,
    Medium,
    Low,
    Silhouette,
    Hidden
};

class LodManager {
public:
    static LodLevel getLevel(
        float distanceChunks,
        const ModConfig& config
    );
};

} // namespace clange_me

