// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// BSTempEffect: EXE_RTTI
// BSTempEffect::lifetime, cell, age, initialized, effectID, TEMP_EFFECT_TYPE, Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop, a_arg1, a_buf, a_set, a_effect, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged BSTempEffect.h stops at slot 30 and its base classes give most types as void*
// BGSLoadGameBuffer, BGSSaveGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named here
#pragma once

#include <cstdint>

#include "../../gamebryo/nimain/NiObject_eeae90.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class TESObjectCELL;
enum class TEMP_EFFECT_TYPE;

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;                                                 // 00
    virtual void             Initialize();                                    // 25
    virtual void             Attach();                                        // 26
    virtual void             Detach();                                        // 27
    virtual bool             Update(float a_arg1);                            // 28
    virtual NiAVObject*      Get3D() const;                                   // 29
    virtual bool             GetManagerHandlesSaveLoad() const;               // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;              // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                                 // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);              // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);              // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");
