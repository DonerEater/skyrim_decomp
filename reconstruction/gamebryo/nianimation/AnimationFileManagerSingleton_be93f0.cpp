// Source exposure: mixed (community headers; CrashLogger PDB names and sizes; sibling sources; the pinned image listing).
// Code origin: written from the listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbe93f0 AnimationFileManagerSingleton::Functionbe93f0
// Adapted bodies: none; the header names the bodies its small members are the same as
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140160240.cpp:31
#include "AnimationFileManagerSingleton_be93f0.h"

// guess: asks for the file when no animation is current. Otherwise counts one more use when it is the current file.
std::int32_t AnimationFileManagerSingleton::Functionbe93f0(const AnimationFileInfo& a_fileInfo, std::uint16_t a_counter)
{
    // The two resource error codes that are told apart here.
    constexpr std::int32_t kNone = 0;
    constexpr std::int32_t kBusy = 6;

    if (!currentAnimation.unk00) {
        currentAnimation.fileInfo = a_fileInfo;
        currentAnimation.counter = a_counter;
        switch (Functionbc5230(a_fileInfo, &currentAnimation.unk00, nullptr, nullptr, &g_unk20c5ce0)) {
        case kNone:
            return kLoaded;
        case kBusy:
            break;
        default:
            return kFailed;
        }
    } else if (currentAnimation.fileInfo == a_fileInfo) {
        ++currentAnimation.counter;
    } else {
        return kOtherFile;
    }
    return kPending;
}
