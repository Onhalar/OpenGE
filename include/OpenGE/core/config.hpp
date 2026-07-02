#ifndef CONFIG_ENGINE_MODULE
#define CONFIG_ENGINE_MODULE

#include <OpenGE/core/types.hpp>

namespace OpenGE::core::config {
    inline Types::PathAbs projectPath = std::filesystem::current_path();
    inline Types::PathLocal shaderConfigFile = "res/conf/shaders.json";
}

#endif // CONFIG_ENGINE_MODULE