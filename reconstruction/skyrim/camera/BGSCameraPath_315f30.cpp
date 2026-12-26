// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x315f30 BGSCameraPath::~BGSCameraPath
// CI hash: 0x315f30 ??1BGSCameraPath@@UEAA@XZ
// Adapted bodies: BGSCameraPath::~BGSCameraPath, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_f_f4.cpp (CC0-1.0).
#include "BGSCameraPath_315f30.h"

// Tells whether one bit of a word is set.
inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
{
    return ((a_flags >> a_bit) & 1) != 0;
}

// Empties the path and takes it out of its parent.
inline void BGSCameraPath::ClearData()
{
    if (g_updateCameraPathLinks && TestBit(formFlags, kInitializedBit) && parentPath) {
        parentPath->RemoveChildPath317590(this);
    }
    conditions.Clear();
    shots.RemoveAll();
}

// Takes the path out of the tree of paths and deletes the paths below it.
BGSCameraPath::~BGSCameraPath()
{
    ClearData();
    if (!g_dataHandler219ded8->IsClearingData1c2280()) {
        if (parentPath) {
            parentPath->RemoveChildPath317590(this);
        } else {
            NiFormArray* roots = g_cameraPaths31df558->GetRoots3182f0();
            if (roots) {
                const std::uint32_t index = roots->FindForm24aea0(this);
                if (index != NiFormArray::kNotFound) {
                    BGSCameraPath* nextPath = static_cast<BGSCameraPath*>(roots->GetFormAt(index + 1));
                    if (nextPath) {
                        nextPath->prevPath = prevPath;
                    }
                    roots->RemoveAt(index);
                    roots->Compact();
                }
            }
        }
    }
    if (childPaths) {
        const std::uint32_t count = childPaths->count;
        if (count != 0) {
            for (std::uint32_t i = 0; i < count; ++i) {
                BGSCameraPath* child = nullptr;
                if (childPaths) {
                    child = dynamic_cast<BGSCameraPath*>(childPaths->GetFormAt(i));
                }
                child->parentPath = nullptr;
                delete child;
            }
        }
        delete childPaths;
    }
}
