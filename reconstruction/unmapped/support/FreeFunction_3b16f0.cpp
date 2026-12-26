// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b16f0 Function3b16f0
// CI hash: 0x3b16f0 ?Function3b16f0@@YAXPEBDPEAI1PEA_N@Z
// Adapted bodies: none.
#include "FreeFunction_3b16f0.h"

#include <cstddef>
#include <string.h>

// Clears the three results, then looks at the text after the last backslash of a_path, if there is one:
// sets the flag for the leading prefix and skips it, records and skips a prefix of the first table, and records
// a prefix of the second table. Comparisons ignore case.
void Function3b16f0(const char* a_path, std::uint32_t* a_first, std::uint32_t* a_second, bool* a_hasFirstPrefix)
{
    constexpr std::size_t kFirstPrefixLength = 2;

    const char* name = strrchr(a_path, kBackslash);
    *a_hasFirstPrefix = false;
    *a_first = 0;
    *a_second = 0;
    if (name) {
        ++name;
        if (_strnicmp(name, gFirstPrefix3b16f0, kFirstPrefixLength) == 0) {
            *a_hasFirstPrefix = true;
            name += kFirstPrefixLength;
        }

        for (std::uint32_t i = 1; i < kFirstTableCount; ++i) {
            if (_strnicmp(name, gFirstTable209c358[i], strlen(gFirstTable209c358[i])) == 0) {
                *a_first = i;
                name += strlen(gFirstTable209c358[i]);
                break;
            }
        }

        for (std::uint32_t i = 1; i < kSecondTableCount; ++i) {
            if (_strnicmp(name, gSecondTable209c370[i], strlen(gSecondTable209c370[i])) == 0) {
                *a_second = i;
                return;
            }
        }
    }
}
