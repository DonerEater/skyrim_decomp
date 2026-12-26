// Source exposure: mixed (CrashLogger PDB names and layouts; CommonLibSSE-NG declarations labelled below and through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the controller mask repeats the merged thirdparty/scaleform/GFxMovieRoot_d48170, and the counting follows the merged thirdparty/scaleform/GFxEditTextCharacter_d90520.h (MIT). No Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxMovieRoot, GFxMovieRoot::ResetFocusForCharacter, GFxMovieRoot::GetControllerMaskByFocusGroup, GFxMovieRoot::TransferKeyboardFocus, focusGroups, focusGroupCount, controllerGroups: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view
// GFxFocusGroupDescr, lastFocused: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; there lastFocused is an untyped pointer
// GetControllerCount, a_focusGroupIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Characterd50680, Characterd50680::AddRef: STANDIN GUESS(low); the CrashLogger name of the compared function only says character, and its layout has an untyped pointer
// OwnedRefd50680, OwnedRefd50680::OwnedRefd50680, OwnedRefd50680::~OwnedRefd50680, WeakProxyd50680, WeakProxyd50680::Release, WeakPtrd50680, WeakPtrd50680::Lock, WeakPtrd50680::Reset, held, proxy, refCount, unk04, object, result, target, owner: STANDIN GUESS(low); the pattern of a weak reference, named here
// Slot01 to Slot3A, unk0008, unk00, unk30, kMaxControllers, a_character, a_controllerIndex, a_object, mask, bit, controllerMask, controllers, group, controller, character, i: GUESS(low)
// GMemoryHeap, g_globalHeap: from bsscaleform/GMemoryHeap.h; GRefCountNTSImpl, GRefCountImplCore, _refCount: from GRefCountNTSImpl.h; labelled there
// Adapted bodies: GetControllerMaskByFocusGroup from the merged GFxMovieRoot_d48170.cpp (CC0-1.0); Characterd50680::AddRef and OwnedRefd50680::~OwnedRefd50680 follow GRefCountNTSImpl::AddRef and GPtr::~GPtr in the merged GFxEditTextCharacter_d90520.h (MIT).
#pragma once

#include "../../bsscaleform/GMemoryHeap.h"
#include "GRefCountNTSImpl.h"

#include <cstddef>
#include <cstdint>

// A character that can hold the keyboard focus.
class Characterd50680 : public GRefCountNTSImpl
{
public:
    // Not thread-safe: a plain increment. The merged GRefCountNTSImpl declares only the release.
    void AddRef() { ++_refCount; }
};

// Owns one reference to a character.
class OwnedRefd50680
{
public:
    // Takes over a reference that the caller already has.
    explicit OwnedRefd50680(Characterd50680* a_object) :
        held(a_object)
    {
    }

    // Gives the reference up.
    ~OwnedRefd50680()
    {
        if (held) {
            held->Release();
        }
    }

    Characterd50680* held;  // 00
};

// The counted block through which a character is referred to without being kept alive. The merged GFxWeakCharProxy has
// the same layout, but its header GFxMovieRoot.h also declares the movie class.
struct WeakProxyd50680
{
    // Gives up one reference; the last one frees the block.
    void Release()
    {
        if (--refCount == 0) {
            g_globalHeap->Free(this);
        }
    }

    std::int32_t     refCount;  // 00
    std::uint32_t    unk04;     // 04
    Characterd50680* object;    // 08
};
static_assert(sizeof(WeakProxyd50680) == 0x10, "WeakProxyd50680 size");

// Refers to a character by its proxy.
class WeakPtrd50680
{
public:
    // Returns the character with a reference for the caller while it lives. The proxy of a dead one is given up.
    Characterd50680* Lock()
    {
        Characterd50680* result = nullptr;
        if (proxy) {
            if (proxy->object) {
                // guess: a temporary owner holds the character while the caller's reference is taken.
                Characterd50680* const target = proxy->object;
                target->AddRef();
                const OwnedRefd50680 owner(target);
                result = owner.held;
                result->AddRef();
            } else {
                proxy->Release();
                proxy = nullptr;
            }
        }
        return result;
    }

    // Refers to nothing from now on.
    void Reset()
    {
        if (proxy) {
            proxy->Release();
        }
        proxy = nullptr;
    }

    WeakProxyd50680* proxy;  // 00
};
static_assert(sizeof(WeakPtrd50680) == 0x8, "WeakPtrd50680 size");

// What the movie remembers about the focus of one group of controllers. Declared again: the merged view in
// thirdparty/scaleform/GFxMovieRoot.h holds a plain proxy pointer, and the one in unmapped/support/GFxMovieRoot.h does not name it.
struct GFxFocusGroupDescr
{
    std::uint8_t  unk00[0x28];  // 00
    WeakPtrd50680 lastFocused;  // 28
    std::uint8_t  unk30[0x20];  // 30
};
static_assert(offsetof(GFxFocusGroupDescr, lastFocused) == 0x28, "lastFocused offset");
static_assert(sizeof(GFxFocusGroupDescr) == 0x50, "GFxFocusGroupDescr size");

// The movie. Declared again: no merged view names the function that returns the number of controllers.
class GFxMovieRoot
{
public:
    static constexpr std::uint32_t kMaxControllers = 16;

    virtual ~GFxMovieRoot();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual std::uint32_t GetControllerCount() const;  // 3B

    // Returns a mask with bit i set for each controller of the group; its separate copy is compared in GFxMovieRoot_d48170.cpp.
    std::uint32_t GetControllerMaskByFocusGroup(std::uint32_t a_focusGroupIndex) const
    {
        std::uint32_t mask = 0;
        for (std::uint32_t i = 0, bit = 1; i < kMaxControllers; ++i, bit <<= 1) {
            if (controllerGroups[i] == a_focusGroupIndex) {
                mask |= bit;
            }
        }
        return mask;
    }

    // Presumably gives the keyboard focus of a controller to the character.
    void TransferKeyboardFocus(Characterd50680* a_character, std::uint32_t a_controllerIndex);  // callee at 0xd51d10

    void ResetFocusForCharacter(Characterd50680* a_character);  // compared: 0xd50680

    std::uint8_t       unk0008[0x2640];                    // 0008
    GFxFocusGroupDescr focusGroups[kMaxControllers];       // 2648
    std::uint32_t      focusGroupCount;                    // 2B48
    std::uint8_t       controllerGroups[kMaxControllers];  // 2B4C
};
static_assert(offsetof(GFxMovieRoot, focusGroups) == 0x2648, "focusGroups offset");
static_assert(offsetof(GFxMovieRoot, focusGroupCount) == 0x2B48, "focusGroupCount offset");
static_assert(offsetof(GFxMovieRoot, controllerGroups) == 0x2B4C, "controllerGroups offset");
