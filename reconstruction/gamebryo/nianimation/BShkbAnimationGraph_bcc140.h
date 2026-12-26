// Source exposure: mixed (community headers; sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: declarations adapted from the community headers and the cited sibling files; offsets checked against the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: NonTransControllerTargetFinder::operator() and the ConstructionInfo constructor from f4_decomp f4blk_141630000_a_o2.cpp:1309 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141630000_a_o2.cpp:1309
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2_2.cpp:1154 resembles hkArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141730a00.cpp:58 resembles hkArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141620000_a_o2.cpp:796 resembles NonTransControllerTargetFinder::operator() (not opened while drafting; nothing was adapted from it; CC0-1.0)
// size, hkbCharacterSetup, animationSkeleton, hkArray, a_pos, _data, _size, _capacityAndFlags, hkStringPtr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// hkaSkeleton, hkaSkeleton::name, parentIndices, floatSlots: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// BShkNonTransformController, pSkeleton, pRoot, uiFloatSlots, ConstructionInfo, pName, arName, Params, ParseName, Init, apParams, apRoot, uiSource, spTarget, apController: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NonTransControllerTargetFinder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the constructor is not there and comes from the listing
// a_skeleton, a_root: GUESS(low)
// cinfo, Unk_01, Unk_02: GUESS(low)
// BSIntrusiveRefCounted, ForEachResult, hkRefPtr: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSIntrusiveRefCounted.h"
#include "../../bshavok/hkReferencedObject_aa26b0.h"
#include "BShkbAnimationGraph_7dd8c0.h"

struct hkStringPtr
{
    const char* _data;  // 00
};

template <class T>
struct hkArray
{
    T& operator[](std::int32_t a_pos) { return _data[a_pos]; }
    std::int32_t size() const { return _size; }

    T*           _data;              // 00
    std::int32_t _size;              // 08
    std::int32_t _capacityAndFlags;  // 0C
};
static_assert(sizeof(hkArray<void*>) == 0x10, "hkArray size");

// Partial view: the bones of a character and its float slots.
class hkaSkeleton : public hkReferencedObject
{
public:
    hkStringPtr          name;        // 10
    hkArray<std::int16_t> parentIndices;  // 18
    hkArray<void*>       unk28;         // 28
    hkArray<void*>       unk38;         // 38
    hkArray<void*>       unk48;         // 48
    hkArray<hkStringPtr> floatSlots;  // 58
};
static_assert(offsetof(hkaSkeleton, floatSlots) == 0x58, "floatSlots offset");

class hkbCharacterSetup : public hkReferencedObject
{
public:
    hkArray<void*>        unk10;              // 10
    hkRefPtr<hkaSkeleton> animationSkeleton;  // 20
};
static_assert(offsetof(hkbCharacterSetup, animationSkeleton) == 0x20, "animationSkeleton offset");

// Moves a value of a scene object with a float slot of a skeleton.
class BShkNonTransformController
{
public:
    // What the name of a float slot says about the target.
    class ConstructionInfo
    {
    public:
        explicit ConstructionInfo(const hkStringPtr& arName) : pName(&arName) { ParseName(); }

        const hkStringPtr* pName;        // 00
        BSFadeNode*        pRoot;        // 08
        char               unk10[0x44];  // 10
        char               Params[0x4C];  // 54

    protected:
        void ParseName();  // callee at 0xbdcbe0
    };
    static_assert(sizeof(ConstructionInfo) == 0xA0, "ConstructionInfo size");

    virtual ~BShkNonTransformController();                                // 00
    virtual void Unk_01();                                         // 01
    virtual void Unk_02();                                         // 02
    virtual void Init(const char* apParams, BSFadeNode* apRoot);  // 03

    std::uint32_t uiSource;  // 08; the index of the float slot
    void*         spTarget;  // 10
};

// Gives controllers the scene objects their float slots name.
class NonTransControllerTargetFinder
{
public:
    NonTransControllerTargetFinder(hkRefPtr<hkaSkeleton> a_skeleton, BSFadeNode* a_root) :
        pSkeleton(a_skeleton), pRoot(a_root), uiFloatSlots(pSkeleton ? pSkeleton->floatSlots.size() : 0)
    {}

    BSContainer::ForEachResult operator()(BShkNonTransformController* apController) const
    {
        if (apController && apController->uiSource < uiFloatSlots) {
            BShkNonTransformController::ConstructionInfo cinfo(pSkeleton->floatSlots[apController->uiSource]);
            cinfo.pRoot = pRoot;
            apController->Init(cinfo.Params, cinfo.pRoot);
        }
        return BSContainer::ForEachResult::kContinue;
    }

    hkRefPtr<hkaSkeleton> pSkeleton;     // 00
    BSFadeNode*           pRoot;         // 08
    std::uint32_t         uiFloatSlots;  // 10
};
