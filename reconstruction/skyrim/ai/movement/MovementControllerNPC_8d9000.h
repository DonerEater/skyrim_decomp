// Source exposure: mixed (community headers; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411d0000_c_f4.cpp:283
// MovementInterfaceKey, MovementControllerNPC::Slot*, MovementControllerNPC::QueryInterface, abSprinting, a_key: GUESS(low)
// MovementControllerNPC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// MovementControllerNPC::SetSprinting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include "../../../bscore/BSTSmartPointer_739a40.h"
#include "../../../skyrim_shared/actors/Actor_785fe0.h"

struct MovementInterfaceKey;

// Moves a person or creature. Partial view: of the bases only the count is here, which comes with MovementControllerAI; the virtual functions after the last one here and the members are left out.
class MovementControllerNPC : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementControllerNPC();                                 // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void* QueryInterface(const MovementInterfaceKey* a_key);  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void SetSprinting(bool abSprinting);                      // 0A
};
