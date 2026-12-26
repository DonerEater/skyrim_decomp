// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; declarations of bscore/BSTArray_3aa130.h, bsinput/Owner1544f0.h, gamebryo/nianimation/ActorTurnDeltaChannel_6c0980.h, gamebryo/nianimation/BSTAnimationGraphDataChannel_6c0700.h, gamebryo/nianimation/BSAnimationGraphChannel.h, unmapped/support/FreeFunction_549640.h and Actor_675bf0.h, labelled there; Fallout 4 sibling, only the locations that the origin check reports).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1424e0000_e_f4_mbsscraparray-bstarray.cpp:39 resembles BSScrapArray::reserve (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x6b0650 Actor::CreateAnimationChannels
// ActorSpeedChannel, ActorTargetSpeedChannel, ActorPitchChannel, ActorRollChannel, ActorPitchDeltaChannel, ActorWeaponSpeedChannel: EXE_RTTI
// ActorLeftWeaponSpeedChannel, ActorWantBlockChannel, ActorLookAtChannel, ActorTimeDeltaChannel, BSScrapArrayAllocator: EXE_RTTI
// BSTSmartPointer, BSScrapArray, BSTArray::reserve: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SetAllocSize_ce0c10: GUESS(low); the name main has for this callee
// Allocate, Reallocate, Deallocate: GUESS(low); as the functor of bscore/BSTArray_3aa130.h calls them
// QBuffer, QAllocSize, pBuffer, iAllocSize: GUESS(low); the names the array template of bscore/BSTArray_3aa130.h uses
// allocator, a_copyCount, a_copyFrom, a_newCount, a_oldCount: GUESS(low)
// a_name, a_flag, a_target, a_value: GUESS(low); as in gamebryo/nianimation/BSTAnimationGraphDataChannel_6c0700.h
// a_channels, ptr, lastValue, a_object, a_count, a_array, a_allocator, a_allocSize, a_newSize, a_itemSize: GUESS(low)
// kText_191c3b8, kText_191c3c4, kText_191c3cc, kText_191c3d8, kText_191c3e8, kText_191c3f8, kText_191c408: GUESS(low); named after their addresses
// BSTArrayAllocatorFunctor, BSTArrayBase, IAllocatorFunctor: from bscore/BSTArray_3aa130.h; Function1544f0, Owner1544f0, QDirection, QLeftWeaponSpeedMult, QSpeed, QTurnDelta, QWeaponSpeedMult: from bsinput/Owner1544f0.h; ActorTurnDeltaChannel: from gamebryo/nianimation/ActorTurnDeltaChannel_6c0980.h; Actor: from skyrim_shared/actors/Actor_675bf0.h; BSAnimationGraphChannel, IncRef: from gamebryo/nianimation/BSAnimationGraphChannel.h; ActorDirectionChannel, BSTAnimationGraphDataChannel: from gamebryo/nianimation/BSTAnimationGraphDataChannel_6c0700.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_3aa130.h"
#include "../../bsinput/Owner1544f0.h"
#include "../../gamebryo/nianimation/ActorTurnDeltaChannel_6c0980.h"
#include "../../gamebryo/nianimation/BSAnimationGraphChannel.h"
#include "../../gamebryo/nianimation/BSTAnimationGraphDataChannel_6c0700.h"
#include "Actor_675bf0.h"

// The names of the channels that are not in the shared table of names.
extern const char kText_191c3b8[];
extern const char kText_191c3c4[];
extern const char kText_191c3cc[];
extern const char kText_191c3d8[];
extern const char kText_191c3e8[];
extern const char kText_191c3f8[];
extern const char kText_191c408[];

// Grows an array's storage to a number of elements.
bool SetAllocSize_ce0c10(BSTArrayBase* a_array, const BSTArrayBase::IAllocatorFunctor& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_newSize, std::uint32_t a_itemSize);  // callee at 0xce0c10, declared only

// The storage of a scratch array, which keeps the heap it came from. The merged BSScrapArrayAllocator_120a020.h declares
// the same class, but brings another NiPoint3 than Actor_675bf0.h.
class BSScrapArrayAllocator
{
public:
    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize);
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_oldCount, std::uint32_t a_copyFrom, std::uint32_t a_copyCount, std::uint32_t a_itemSize);
    void Deallocate();

    // The elements.
    void* QBuffer() { return pBuffer; }

    // How many elements fit.
    std::uint32_t QAllocSize() const { return iAllocSize; }

    void*         allocator;   // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};

// A counted pointer as the array of channels keeps it: made from an object, it adds the one reference that the array holds
// from then on. This unit only adds channels, so the step that gives a reference back is not declared here.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer(T* a_object) :
        ptr(a_object)
    {
        if (ptr) {
            ptr->IncRef();
        }
    }

    T* ptr;  // 00
};

// An array whose storage comes from a scratch heap.
template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
public:
    // Makes room for a number of elements.
    void reserve(std::uint32_t a_count)
    {
        SetAllocSize_ce0c10(this, BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), this->QAllocSize(), a_count, sizeof(T));
    }
};

// Finds the speed of an actor.
template <class TTarget, class TValue>
class ActorSpeedChannel
{
protected:
    ActorSpeedChannel();  // callee at 0x7c69f0, declared only
    void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value);  // declared only

    TValue lastValue;  // 00
};

// The other values of an actor; these functors keep nothing between two polls. Their calls are declared only.
template <class TTarget, class TValue> class ActorTargetSpeedChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorPitchChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorRollChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorPitchDeltaChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorWeaponSpeedChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorLeftWeaponSpeedChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorWantBlockChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorLookAtChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
template <class TTarget, class TValue> class ActorTimeDeltaChannel { protected: void operator()(const BSFixedString& a_name, bool a_flag, const TTarget& a_target, TValue& a_value); };
