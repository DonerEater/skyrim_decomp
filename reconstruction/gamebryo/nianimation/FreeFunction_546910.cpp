// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x546910 AnimationSystemUtils::QueueAnimationsForProject
// CI hash: 0x546910 ?QueueAnimationsForProject@AnimationSystemUtils@@YA_NPEBDAEAVQueuedHandles@BShkbHkxDB@@AEAVBSFixedString@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_e_f4.cpp:73
// Adapted bodies: the steps of QueueAnimationsForProject, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_e_f4.cpp:73 (CC0-1.0)
#include "FreeFunction_546910.h"

extern Store_53fbb0* g_animationFiles31e09f0;  // data at 0x31e09f0

// Asks for the file of a behaviour project and for all animation files the project names. Gives the name of the project back.
// False when the path of the project cannot be taken apart.
bool AnimationSystemUtils::QueueAnimationsForProject(
    const char* a_projectPath, BShkbHkxDB::QueuedHandles& a_queue, BSFixedString& a_projectName)
{
    bool isQueued = false;
    a_queue.AddRequest(a_projectPath, 0, true, true);

    FilePath name;
    FilePath folder;
    FilePath path;
    FilePath normalPath;
    if (FilePathUtilities::SplitPath(a_projectPath, folder, name) && FilePathUtilities::SplitExt(name.GetText(), name, path)) {
        a_projectName = BSFixedString(name.GetText());
        const AnimationFiles* const files = static_cast<const AnimationFiles*>(Function53fbb0(g_animationFiles31e09f0, &a_projectName));
        for (std::uint32_t i = 0; i < files->count; ++i) {
            const char* const file = (*files)[i].data;
            if (FilePathUtilities::Join(folder.GetText(), file, path)) {
                if (!FilePathUtilities::NormPath(path.GetText(), normalPath, true)) {
                    normalPath.Set(path.GetText(), 0);
                }
                a_queue.AddRequest(normalPath.GetText(), 0, false, true);
            }
        }
        isQueued = true;
    }
    return isQueued;
}
