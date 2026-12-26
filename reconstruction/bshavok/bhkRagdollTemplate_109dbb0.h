// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the factory form follows the matched BSBoneLODExtraData_fffa90 (reconstruction/gamebryo/nimain/BSBoneLODExtraData_fffa90.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkRagdollTemplate_109dbb0: EXE_RTTI STANDIN; the class bhkRagdollTemplate, declared again because the merged declarations leave out its members and constructor
// NiExtraData, SetName, BSFixedString, BoneLODLists, g_fixedString331d820: from gamebryo/nimain/BSBoneLODExtraData_fffa90.h, which labels them
// CreateObject, CreateStreamObject, parts, a_size: GUESS(low)
#pragma once

#include <cstddef>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/BSBoneLODExtraData_fffa90.h"

class bhkRagdollTemplate_109dbb0 : public NiExtraData
{
public:
    // The engine heap; a failed request leaves the pointer null.
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    bhkRagdollTemplate_109dbb0() {}
    ~bhkRagdollTemplate_109dbb0() override;

    static bhkRagdollTemplate_109dbb0* CreateObject();        // compared: 0x109dbb0
    static bhkRagdollTemplate_109dbb0* CreateStreamObject();  // compared: 0x109ded0

    BoneLODLists parts;  // 18
};
static_assert(offsetof(bhkRagdollTemplate_109dbb0, parts) == 0x18, "parts offset");
static_assert(sizeof(bhkRagdollTemplate_109dbb0) == 0x30, "the size both factories request");
