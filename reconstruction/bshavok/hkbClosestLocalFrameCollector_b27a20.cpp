// Source exposure: mixed (sibling decompilation code; community headers through hkbClosestLocalFrameCollector_b27a20.h; CrashLogger PDB names and layouts through hkbNode_b06940.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0xb27a20 hkbClosestLocalFrameCollector::addFrame
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419f0000_7_o2.cpp:337 hkbClosestLocalFrameCollector::addFrame (CC0-1.0)
// Adapted bodies: hkbClosestLocalFrameCollector::addFrame
// wantedLength, difference, nameLength: GUESS(low)
#include "hkbClosestLocalFrameCollector_b27a20.h"

void hkbClosestLocalFrameCollector::addFrame(const hkLocalFrame* a_frame, float a_distance)
{
    const char* const name = a_frame->getName();

    // No wanted name or a lone '*' accepts every frame; a '*' at either end stands for any text there.
    if (localFrameName && localFrameName[0] && !(localFrameName[0] == '*' && localFrameName[1] == 0)) {
        if (!name) {
            return;
        }
        const int wantedLength = hkString::strLen(localFrameName);
        int       difference;
        if (localFrameName[0] == '*' || localFrameName[wantedLength - 1] == '*') {
            const int nameLength = hkString::strLen(name);
            if (nameLength < wantedLength - 1) {
                return;
            }
            if (localFrameName[0] == '*') {
                difference = hkString::strCmp(name + (nameLength - wantedLength + 1), localFrameName + 1);
            } else {
                difference = hkString::strNcmp(name, localFrameName, wantedLength - 1);
            }
        } else {
            difference = hkString::strCmp(localFrameName, name);
        }
        if (difference != 0) {
            return;
        }
    }

    if (group && group != a_frame->getGroup()) {
        return;
    }
    if (a_distance >= closestDistance) {
        return;
    }
    if (a_distance >= minDistance) {
        handle = defaultHandle;
        handle.frame = a_frame;
        closestDistance = a_distance;
    }
}
