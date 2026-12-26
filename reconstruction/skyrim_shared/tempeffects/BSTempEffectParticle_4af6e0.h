// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; through bscore/BSTHashMap_3d5c70.h, sibling symbol data, 2013 map names and CrashLogger PDB names).
// Code origin: drafted from the pinned image listing; offsets are read from the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_4_f4.cpp:201
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tempeffects/bstempeffectparticle.cpp:110
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:19104 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_6_o2.cpp:351 resembles IsKindOf (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSTempEffectParticle, NiControllerManager, NiControllerSequence: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// BSTempEffectParticle::particleObject, NiControllerManager::stringMap, NiControllerManager::GetSequenceByName, a_name: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiControllerSequence::endKeyTime, NiControllerSequence::Activate, a_interpIndex, a_maxOffset, a_seqWeight, a_easeInTime, a_partnerSequence, a_transition: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTempEffectParticle::PlaySequence, apcSequenceName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_rtti331dd58: GUESS(low); named as in the merged unit bsscript/GameFunctions_350bc0.h
// KeysEqual, arLeft, arRight, IsKindOf, ToControllerManager, a_type, a_object, sequence, unk*: GUESS(low)
// BSFixedString, BSFixedStringCS, BSTempEffect, BSTHashMap, NiAVObject, NiObject, NiPointer, NiRTTI, NiTimeController: from the included headers, labelled there
#pragma once

#include "../../bscore/BSFixedStringCS_14dd760.h"
#include "../../bscore/BSTHashMap_3d5c70.h"
#include "../../gamebryo/nianimation/NiTimeController_4af6e0.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"
#include "BSTempEffect_4af6e0.h"

#include <cstddef>
#include <cstdint>

extern const NiRTTI g_rtti331dd58;  // data at 0x331dd58, presumably the record of NiControllerManager

// Equal pooled strings share one text, so the handles are compared.
inline bool KeysEqual(const BSFixedStringCS& arLeft, const BSFixedStringCS& arRight)
{
    return arLeft.value == arRight.value;
}

// Partial view.
class NiControllerSequence : public NiObject
{
public:
    bool Activate(std::uint8_t a_interpIndex, bool a_maxOffset, float a_seqWeight, float a_easeInTime,
                  NiControllerSequence* a_partnerSequence, bool a_transition);  // callee at 0xf57d50

    std::uint8_t unk10[0x3C];  // 10
    float        endKeyTime;   // 4C
};
static_assert(offsetof(NiControllerSequence, endKeyTime) == 0x4C, "NiControllerSequence::endKeyTime offset");

// Partial view.
class NiControllerManager : public NiTimeController
{
public:
    // Finds a sequence; null when there is none with this name.
    NiControllerSequence* GetSequenceByName(const BSFixedString& a_name) const
    {
        NiControllerSequence* sequence = nullptr;
        stringMap.Find(BSFixedStringCS(a_name), sequence);
        return sequence;
    }

    std::uint8_t                                       unk48[0x28];  // 48
    BSTHashMap<BSFixedStringCS, NiControllerSequence*> stringMap;    // 70
};
static_assert(offsetof(NiControllerManager, stringMap) == 0x70, "NiControllerManager::stringMap offset");

// Tells whether the object's class, or one of its base classes, is the given one.
inline bool IsKindOf(const NiRTTI* a_type, const NiObject* a_object)
{
    for (const NiRTTI* type = a_object->GetRTTI(); type; type = type->baseRTTI) {
        if (type == a_type) {
            return true;
        }
    }
    return false;
}

// Gives the controller as a controller manager when it is one, else null.
inline NiControllerManager* ToControllerManager(NiTimeController* a_object)
{
    return IsKindOf(&g_rtti331dd58, a_object) ? static_cast<NiControllerManager*>(a_object) : nullptr;
}

// Partial view.
class BSTempEffectParticle : public BSTempEffect
{
public:
    void PlaySequence(const char* apcSequenceName);  // compared: 0x4af6e0

    NiPointer<NiAVObject> particleObject;  // 30
};
static_assert(offsetof(BSTempEffectParticle, particleObject) == 0x30, "BSTempEffectParticle::particleObject offset");
