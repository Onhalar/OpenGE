#include <OpenGE/debug/console.hpp>
#include <cstdio>

namespace OpenGE {

    namespace debug {
        
        std::string colorText(const std::string &text, const ANSIIColor color) {

            return color + text + ANSIIColors::RESET;
        };

        void flush(FILE *__stream) { std::fflush(__stream); }

    }

}