// Source exposure: mixed (the pinned image listing and its reflection data; names from momusdigital/f4_decomp@ac7151ed; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and names in the 2013 symbol map).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbCharacter, world: OBSERVED; the name and the offset in the reflection data of the image
// hkbWorld_ad9590: STANDIN OBSERVED; hkbWorld there
// hkbWorldListener, characterAddedCallback, characterRemovedCallback: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141870000_e_o2.cpp:227 (names only)
// Functionad7a00, Functionad7b10, addCharacter, removeCharacter, characters, listeners, unk10, a_character, a_activate, a_deactivate: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ContainerArray.h"
#include "hkReferencedObject_aa26b0.h"

class hkbWorld_ad9590;

class hkbCharacter : public hkReferencedObject
{
public:
    void Functionad7a00();  // callee at 0xad7a00, run when a character is added
    void Functionad7b10();  // callee at 0xad7b10, run when a character is removed

    std::uint64_t    unk10[13];  // 10
    hkbWorld_ad9590* world;      // 78
};
static_assert(offsetof(hkbCharacter, world) == 0x78, "hkbCharacter::world offset");

// Is told about the characters of a world. The list of calls is not complete: only the two that are used here.
class hkbWorldListener
{
public:
    virtual ~hkbWorldListener();                                         // 00
    virtual void characterAddedCallback(hkbCharacter* a_character);      // 01
    virtual void characterRemovedCallback(hkbCharacter* a_character);    // 02
};

class hkbWorld_ad9590 : public hkReferencedObject
{
public:
    void addCharacter(hkbCharacter* a_character, bool a_activate);       // compared: 0xad9590
    void removeCharacter(hkbCharacter* a_character, bool a_deactivate);  // compared: 0xad9640

    std::uint64_t                     unk10[2];    // 10
    ContainerArray<hkbCharacter*>     characters;  // 20
    ContainerArray<hkbWorldListener*> listeners;   // 30
};
static_assert(offsetof(hkbWorld_ad9590, characters) == 0x20, "hkbWorld_ad9590::characters offset");
