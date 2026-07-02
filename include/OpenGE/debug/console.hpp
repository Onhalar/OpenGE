#ifndef DEBUG_ENGINE_MODULE
#define DEBUG_ENGINE_MODULE

#include <cstdio>
#include <string>

namespace OpenGE {

    // TYPES
    namespace debug {

        using ANSIIColor = const char*;

        struct ANSIIColors {
            static constexpr ANSIIColor const BLACK    = "\x1b[30m";
            static constexpr ANSIIColor const RED      = "\x1b[31m";
            static constexpr ANSIIColor const GREEN    = "\x1b[32m";
            static constexpr ANSIIColor const YELLOW   = "\x1b[33m";
            static constexpr ANSIIColor const BLUE     = "\x1b[34m";
            static constexpr ANSIIColor const MAGENTA  = "\x1b[35m";
            static constexpr ANSIIColor const CYAN     = "\x1b[36m";
            static constexpr ANSIIColor const WHITE    = "\x1b[37m";

            static constexpr ANSIIColor const RESET    = "\x1b[37m";
        };

    }

    // FUNCTIONS
    namespace debug {

        std::string colorText(const std::string& text, const ANSIIColor color);

        inline int (*print)(const char *__restrict __format, ...) = std::printf;
        inline int (*printToStream)(FILE *__restrict __stream, const char *__restrict __format, ...) = std::fprintf;

        inline int (*flushStream)(FILE *__stream) = std::fflush;
        void flush(FILE *__stream = stdout);
        
    }

}

#endif // DEBUG_ENGINE_MODULE