// Source exposure: mixed (community declarations; solved units; the image's run-time type information; the pinned image listing).
// Code origin: declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTempEffect: STANDIN EXE_RTTI; the merged skyrim_shared/tempeffects/BSTempEffect.h brings an NiObject whose holders cannot be counted, and stops at slot 30
// Initialize, Attach, Detach, Update, Get3D, GetManagerHandlesSaveLoad, GetClearWhenCellIsUnloaded, GetType, SaveGame, LoadGame, FinishLoadGame, IsInterfaceEffect, SetInterfaceEffect, GetStackable, GetStackableMatch, Push, Pop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lifetime, cell, age, initialized, effectID, TEMP_EFFECT_TYPE, BGSLoadGameBuffer, BGSSaveGameBuffer, NiPointer, a_arg1, a_buf, a_set, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffect::Function4a9be0, BSTempEffect::Function4a9c90, a_out, a_id: GUESS(low); from the solved units BSTempEffect_4a9be0 and BSTempEffect_4a9c90
// BSTempEffect::unk14, ::unk25, ::unk26, ::unk2C: GUESS(low)
// TESObjectCELL: EXE_RTTI
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiAVObject_675110.h"

class BGSLoadGameBuffer;
class BGSSaveGameBuffer;
class TESObjectCELL;
template <class T>
class NiPointer;

enum class TEMP_EFFECT_TYPE;

// An effect that lives for a limited time in a cell.
class BSTempEffect : public NiObject
{
public:
    ~BSTempEffect() override;                                      // 00
    virtual void             Initialize();                         // 25
    virtual void             Attach();                             // 26
    virtual void             Detach();                             // 27
    virtual bool             Update(float a_arg1);                 // 28
    virtual NiAVObject*      Get3D() const;                        // 29
    virtual bool             GetManagerHandlesSaveLoad() const;    // 2A
    virtual bool             GetClearWhenCellIsUnloaded() const;   // 2B
    virtual TEMP_EFFECT_TYPE GetType() const;                      // 2C
    virtual void             SaveGame(BGSSaveGameBuffer* a_buf);   // 2D
    virtual void             LoadGame(BGSLoadGameBuffer* a_buf);   // 2E
    virtual void             FinishLoadGame(BGSLoadGameBuffer* a_buf);        // 2F
    virtual bool             IsInterfaceEffect() const;                       // 30
    virtual void             SetInterfaceEffect(bool a_set);                  // 31
    virtual bool             GetStackable() const;                            // 32
    virtual bool             GetStackableMatch(BSTempEffect* a_effect) const;  // 33
    virtual void             Push();                                          // 34
    virtual void             Pop();                                           // 35

    // Both take the effect with the given ID out of one of the two lists; false when it is not there.
    // guess: the first serves the ordinary decals, the second the permanent ones.
    static bool Function4a9be0(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);  // callee at 0x4a9be0
    static bool Function4a9c90(NiPointer<BSTempEffect>* a_out, std::uint32_t a_id);  // callee at 0x4a9c90

    float          lifetime;     // 10
    std::uint32_t  unk14;        // 14
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint8_t   unk25;        // 25
    std::uint16_t  unk26;        // 26
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");
