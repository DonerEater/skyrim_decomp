// Source exposure: mixed (the pinned image listing; through GFxASCharacter.h, CommonLibSSE-NG declarations).
// Code origin: reconstruction from the pinned image listing; the layout of the two-way pointer follows Ownerd1cc60 in thirdparty/scaleform/Ownerd1cc60_d1cc60.h of pull request 4278 at 99008f48d8 (same contributor, MIT); names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Ownerd27d90, Functiond27d90, HoldsObject, object, character, unk08, holdsObject: GUESS(low) STANDIN; the owner is not identified, no caller was found
// GASObject, GASObjectInterface: from thirdparty/scaleform/GASObject.h; GFxASCharacter: from thirdparty/scaleform/GFxASCharacter.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxASCharacter.h"

// A pointer to a script object or to a character, with a flag that tells which one it is.
class Ownerd27d90
{
public:
    // Returns the script interface of whatever is held.
    GASObjectInterface* Functiond27d90() const;  // compared: 0xd27d90

    // True when the pointer is a script object.
    bool HoldsObject() const { return holdsObject; }

    union
    {
        GASObject*      object;     // 00, when holdsObject is set
        GFxASCharacter* character;  // 00, when holdsObject is clear
    };
    std::uint32_t unk08 : 31;       // 08
    std::uint32_t holdsObject : 1;  // 08, the top bit
};
static_assert(offsetof(Ownerd27d90, object) == 0x0, "object offset");
static_assert(sizeof(Ownerd27d90) == 0x10, "Ownerd27d90 size");
