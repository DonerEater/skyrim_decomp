// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: DeleteCachedFiles_eda5c0.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xeda5c0 DeleteCachedFiles_eda5c0
// CI hash: 0xeda5c0 ?DeleteCachedFiles_eda5c0@@YAXPEBDAEBUCleanFilesFunctor_eda5c0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_a_o2.cpp:1366
// Adapted bodies: DeleteCachedFiles_eda5c0.
#include "FreeFunction_eda5c0.h"

// The names are separated by commas; blanks in front of a name are skipped.
void DeleteCachedFiles_eda5c0(const char* a_nameList, const CleanFilesFunctor_eda5c0& a_functor)
{
    char name[kMaximumPath];
    char* current = nullptr;
    int character = 0;
    int state = kSkipBlanks;
    while (state != kFinished) {
        switch (state) {
        case kSkipBlanks:
            character = *a_nameList++;
            if (character == 0) {
                state = kFinished;
                break;
            }
            if (character == '\t' || character == ' ') {
                break;
            }
            state = kCopyName;
            current = name;
            break;
        case kCopyName:
            if (character == 0) {
                *current = 0;
                a_functor.DeleteFromAll(name);
                state = kFinished;
                break;
            }
            if (character != ',') {
                *current++ = static_cast<char>(character);
                character = *a_nameList++;
                break;
            }
            *current = 0;
            a_functor.DeleteFromAll(name);
            state = kSkipBlanks;
            break;
        }
    }
}
