// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionf22d50.
// Functionf22d50, Functionf207c0: GUESS(low); the address is in the name
// iOrigin, iDirection, pkPick, pkSwitch, pkChild, bResult, iActive, unk00, unk08, unk120, unk124: GUESS(low); own names, unk ones only keep the places
#pragma once

#include <cstdint>

// What the pick asks for; only the fields read here are named.
// PickRequest_f22d50, m_iType, m_iSubType, m_iFrontOnly: GUESS(low); own names after the use
struct PickRequest_f22d50
{
    int m_iType;
    int m_iSubType;
    char unk08[0x30];
    int m_iFrontOnly;
};

// A node that shows one of its children.
// SwitchNode_f22d50, m_pChildren, m_usChildCount, m_iActive: GUESS(low); own names after the use
struct SwitchNode_f22d50
{
    char unk00[0x118];
    void** m_pChildren;
    char unk120[2];
    std::uint16_t m_usChildCount;
    char unk124[8];
    int m_iActive;
};

// guess: picks against one child and says whether it was hit.
bool Functionf207c0(int iOrigin, int iDirection, PickRequest_f22d50* pkPick, void* pkChild);  // callee at 0xf207c0
bool Functionf22d50(int iOrigin, int iDirection, PickRequest_f22d50* pkPick, SwitchNode_f22d50* pkSwitch);
