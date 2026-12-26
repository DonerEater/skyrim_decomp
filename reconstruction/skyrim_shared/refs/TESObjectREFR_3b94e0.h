// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; sibling symbol map; community headers).
// Code origin: drafted from the pinned image listing; the scrap array follows the merged header named under Adapted bodies, and names from the cited sibling are labelled.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Other units that need animation clips or a scrap array whose elements have a destructor include this header.
// Adapted bodies: BSScrapArray, from the merged gamebryo/nianimation/IAnimationGraphManagerHolder_553620.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019cf10.cpp:518 (GetAnimationEndpoint)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1406f7dc0.cpp:212 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140530000_5_f4_mbsscraparray-bstarray.cpp:38 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSScrapArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); an alias of its array over the same allocator there
// AnimationSystemUtils, UtilsClipData, UtilsClipData::~UtilsClipData, GetAnimationEndTime: CRASHLOGGER_PDB(59818@2026.10.24)
// pClipData, pAnimData, fPlaybackSpeed, fMotionWeight, fCurrentTime: SYMBOLS(fo4-pdb); as in the merged unmapped/support/FreeFunction_547760.h
// GetAnimationEndpoint: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the order of its arguments fits the call, the first one is the reference here
// Function3bb0e0, Function547910, Function547cf0, BSScrapArray::Reserve, BSScrapArray::Add, a_count, a_item, a_ref, a_idles, a_events, a_mode, a_clipData, a_time, a_translation, a_rotation, a_endPoint, a_endRotation, a_endTime, a_startVelocity, a_endVelocity, a_startRotationSpeed, a_endRotationSpeed: GUESS(low); the merged unmapped/support/FreeFunction_547910.h has the second function with stand-in types
// BSTArrayBase, BSScrapArrayAllocator with Deallocate, BSTArrayAllocatorFunctor: from bssystem/QueuedPromoteQuestTask_3e0a50.h; TESObjectREFR, TESForm, TESIdleForm, BSFixedString, NiPoint3: from bsscript/Actor_6c5220.h; labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_8_f4.cpp:167 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407f0000_f_f4_mbsfixedstring-bsscraparray-bstarray.cpp:69 resembles BSScrapArray::Reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:33 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"

// A short-lived array that destroys its elements.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<BSScrapArrayAllocator>;

    // Starts empty, without storage.
    BSScrapArray() {}

    // Starts with room for some elements.
    explicit BSScrapArray(std::uint32_t a_count) { Reserve(a_count); }

    ~BSScrapArray()
    {
        if (pBuffer) {
            T*                  item = static_cast<T*>(pBuffer);
            const std::uint32_t count = iSize;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Deallocate();
            iSize = 0;
        }
    }

    // Gets room for the first elements.
    void Reserve(std::uint32_t a_count) { InitialReserve(Functor(this), a_count, sizeof(T)); }

    // Appends a copy; an array that cannot grow stays as it is.
    void Add(const T& a_item)
    {
        const std::uint32_t index = AddUninitialized(Functor(this), QAllocSize(), sizeof(T));
        if (index != kNoIndex) {
            new (static_cast<T*>(pBuffer) + index) T(a_item);
        }
    }
};
static_assert(sizeof(BSScrapArray<BSFixedString>) == 0x20, "BSScrapArray size");

namespace AnimationSystemUtils
{
    // One clip that an animation event plays.
    struct UtilsClipData
    {
        ~UtilsClipData();  // callee at 0x547760

        void* pClipData;       // 00
        void* pAnimData;       // 08
        float fPlaybackSpeed;  // 10
        float fMotionWeight;   // 14
        float fCurrentTime;    // 18
    };
    static_assert(sizeof(UtilsClipData) == 0x20, "UtilsClipData size");

    // Works out how far the clips have moved and turned at a time.
    bool Function547cf0(const BSScrapArray<UtilsClipData>& a_clipData, float a_time, NiPoint3& a_translation, NiPoint3& a_rotation);  // callee at 0x547cf0

    float GetAnimationEndTime(const BSScrapArray<UtilsClipData>& a_clipData);  // callee at 0x548290

    bool GetAnimationEndpoint(TESObjectREFR* a_ref, const BSScrapArray<UtilsClipData>& a_clipData, NiPoint3& a_endPoint, NiPoint3& a_endRotation,
        float& a_endTime, NiPoint3& a_startVelocity, NiPoint3& a_endVelocity, NiPoint3& a_startRotationSpeed, NiPoint3& a_endRotationSpeed);  // callee at 0x548ec0
}

// Appends the event name of every idle in the list.
void Function3bb0e0(const BSScrapArray<const TESIdleForm*>& a_idles, BSScrapArray<BSFixedString>& a_events);  // callee at 0x3bb0e0

// Collects the clips that the named animation events play on the reference; false when there are none.
bool Function547910(TESObjectREFR* a_ref, const BSScrapArray<BSFixedString>& a_events, std::uint32_t a_mode,
    BSScrapArray<AnimationSystemUtils::UtilsClipData>& a_clipData);  // callee at 0x547910
