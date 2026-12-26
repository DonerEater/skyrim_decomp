// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xeac540 CopyProgramNameeac540
// CI hash: 0xeac540 ?CopyProgramNameeac540@@YAXPEADIPEBD@Z
// Adapted bodies: none.
#include "FreeFunction_eac540.h"

#include <cstring>

namespace
{
constexpr int kSlash = 0x2F;      // the two folder separators
constexpr int kBackslash = 0x5C;
}

// Cuts the name at a closing quote and at the size of the target.
void CopyProgramNameeac540(char* a_name, std::uint32_t a_nameSize, const char* a_commandLine)
{
    if (a_nameSize == 0) {
        return;
    }

    // The program ends at the first space outside quotes.
    const char* end = a_commandLine;
    const char* separator = a_commandLine;
    const char* closingQuote = a_commandLine;
    bool        quoted = false;
    for (int c = *end; c; c = *++end) {
        if (!quoted && c == ' ') {
            break;
        }
        switch (c) {
        case '"':
            quoted = !quoted;
            closingQuote = quoted ? closingQuote : end;  // an opening quote leaves it as it was
            break;
        case kSlash:
        case kBackslash:
            separator = end;
            break;
        }
    }

    if (end > a_commandLine) {
        if (closingQuote > a_commandLine && closingQuote < end) {
            end = closingQuote;
        }
        // NOTE: original quirk: without a folder or a quote in front, the first character of the name is skipped,
        // and the first test below cannot fail, because the separator starts at the command line.
        const char* const name = separator + 1;
        if (name > a_commandLine && name < end) {
            const std::uint32_t nameLength = static_cast<std::uint32_t>(end - separator) - 1;
            const std::uint32_t room = a_nameSize - 1;
            const std::uint32_t length = room < nameLength ? room : nameLength;
            strncpy_s(a_name, static_cast<std::size_t>(length) + 1, name, length);
        }
    }
}
