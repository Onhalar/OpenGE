#include <OpenGE/core/projectPath.hpp>
#include <OpenGE/core/config.hpp>

#include <OpenGE/core/types.hpp>

namespace OpenGE::core {

    Types::PathAbs getAbsolutePath(Types::PathLocal path) {
        return config::projectPath / path;
    }

}