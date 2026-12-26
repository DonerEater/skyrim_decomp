// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and sibling names through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b40000_f_f4.cpp:9
// 0xeb3b10 FileFinder::_AddPath
// CI hash: 0xeb3b10 ?_AddPath@FileFinder@@QEAAXPEBD@Z
// Adapted bodies: _AddPath (momusdigital/f4_decomp@ac7151ed, CC0-1.0).
#include "FileFinder_eb3b10.h"

#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/MemoryManager.h"

namespace
{
// The separator between the parts of a path: a backslash.
constexpr char kSeparator = 0x5C;

// The memory context in which the path is allocated.
constexpr std::uint32_t kMemoryContext = 8;
}

// Adds a copy of the folder's path to the list, with a backslash at its end.
void FileFinder::_AddPath(const char* a_path)
{
    AutoMemContext context(kMemoryContext);
    if (!a_path) {
        return;
    }

    std::size_t length = std::strlen(a_path);
    // NOTE: original quirk: an empty path is not handled; the byte before it is read then.
    bool addSlash = a_path[length - 1] != kSeparator;
    std::size_t size = std::strlen(a_path) + (addSlash ? 2 : 1);
    char* path = static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false));
    strcpy_s(path, size, a_path);
    if (addSlash) {
        path[length] = kSeparator;
        path[length + 1] = 0;
    }
    PathA.Add(path);
}
