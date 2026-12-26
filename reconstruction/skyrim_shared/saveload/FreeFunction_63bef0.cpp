// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x63bef0 RegisterFileNames
// CI hash: 0x63bef0 ?RegisterFileNames@@YAXPEBD@Z
// 0x63c4e0 ForEachFileName
// CI hash: 0x63c4e0 ?ForEachFileName@@YAXPEBDAEAVBSTEventSink_TESDataHandlerPostBuildFileListEvent_@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_1_o2.cpp:919
// Adapted bodies: the steps of a similar list of names, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140360000_1_o2.cpp:919 (CC0-1.0)
#include "FreeFunction_63bef0.h"

// The body of 0x63cba0 from its merged unit. The original has it both as a call and inlined here.
// Normalizes and hashes a post-build file path, dispatches it into the matching registry table, and advances the file ID counter.
inline void BSTEventSink_TESDataHandlerPostBuildFileListEvent_::RegisterFile(const char* a_path)
{
    PostBuildFileRegistry* registry = g_postBuildFileRegistry;
    if (!registry->enabled || a_path == nullptr || a_path[0] == 0) {
        return;
    }

    PostBuildPathHash hash;
    HashPostBuildPath(&hash, NormalizePostBuildPath(a_path, g_postBuildPathFilter));

    if (hash.hashA == g_postBuildTypeA) {
        bool inserted;
        std::uint32_t key = hash.hashC;
        registry->map28.InsertByHashC(&key, &registry->nextID, &inserted);
    } else if (hash.hashB == g_postBuildTypeB) {
        bool inserted;
        registry->map58.InsertByHash(&hash, &registry->nextID, &inserted);
    } else {
        void* value = nullptr;
        InitPostBuildValue(&value, 0u);
        if (hash.hashB == g_postBuildTypeC) {
            registry->RegisterTypeC(a_path, value, registry->nextID);
        } else {
            registry->RegisterOther(a_path, value, registry->nextID);
        }
    }

    ++registry->nextID;
}

void RegisterFileNames(const char* a_names)
{
    BSTEventSink_TESDataHandlerPostBuildFileListEvent_ sink;
    ForEachFileName(a_names, sink);
}

// Blanks and tabs before a name are left out.
// NOTE: a name of 260 characters or more is written past the end of the buffer. The original does not test it either.
void ForEachFileName(const char* a_names, BSTEventSink_TESDataHandlerPostBuildFileListEvent_& a_sink)
{
    enum State
    {
        kSkipBlanks,
        kCopyName,
        kFinished
    };

    const char* next = a_names;
    char  name[260];
    char* out = nullptr;
    int   character = 0;
    State state = kSkipBlanks;
    while (state != kFinished) {
        switch (state) {
        case kSkipBlanks:
            character = *next++;
            if (character == 0) {
                state = kFinished;
                break;
            }
            if (character == '\t' || character == ' ') {
                break;
            }
            state = kCopyName;
            out = name;
            break;
        case kCopyName:
            if (character == 0) {
                *out = 0;
                a_sink.RegisterFile(name);
                state = kFinished;
                break;
            }
            if (character != ',') {
                *out++ = static_cast<char>(character);
                character = *next++;
                break;
            }
            *out = 0;
            a_sink.RegisterFile(name);
            state = kSkipBlanks;
            break;
        }
    }
}
