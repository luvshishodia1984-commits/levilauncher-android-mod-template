
#pragma once

#include <string>
#include <string_view>
#include <pl/Config.hpp>

namespace clange_me {

struct ModConfig {
    int version = 2;
    bool enabled = true;

    int maxDistance = 32;
    int fullDetailDistance = 8;
    int mediumDetailDistance = 16;
    int lowDetailDistance = 24;

    bool distantWaterLowDetail = true;
    bool disableDistantClouds = true;
    bool disableDistantWaterReflections = true;
};

nlohmann::json makeDefaultConfigJson();
nlohmann::json makeConfigSchemaJson();

} // namespace clange_me

template <>
struct pl::config::Schema<clange_me::ModConfig> {
    static constexpr std::string_view title = "Distant Horizon LOD";
    static constexpr std::string_view description =
        "Configuration for distant terrain LOD.";

    static constexpr FieldSchema field(std::string_view name) {
        if (name == "version")
            return {.title = "Version", .readOnly = true};

        if (name == "enabled")
            return {.title = "Enable LOD"};

        if (name == "maxDistance")
            return {.title = "Maximum Distance (Chunks)"};

        if (name == "fullDetailDistance")
            return {.title = "Full Detail Distance"};

        if (name == "mediumDetailDistance")
            return {.title = "Medium Detail Distance"};

        if (name == "lowDetailDistance")
            return {.title = "Low Detail Distance"};

        if (name == "distantWaterLowDetail")
            return {.title = "Low Detail Distant Water"};

        if (name == "disableDistantClouds")
            return {.title = "Disable Distant Clouds"};

        if (name == "disableDistantWaterReflections")
            return {.title = "Disable Distant Water Reflections"};

        return {};
    }
};

