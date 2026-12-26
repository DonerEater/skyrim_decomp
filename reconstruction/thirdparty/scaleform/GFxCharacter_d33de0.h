// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxCharacter_d33de0, GFxCharacter_d33de0::GetCachedState, GFxCharacter_d33de0::GetMovieRoot, GFxCharacter_d33de0::Slot00, GFxCharacter_d33de0::Slot01, GFxCharacter_d33de0::Slot02, GFxCharacter_d33de0::Slot03, GFxCharacter_d33de0::Slot04, GFxCharacter_d33de0::Slot05, GFxCharacter_d33de0::Slot06, GFxCharacter_d33de0::Slot07, GFxCharacter_d33de0::Slot08, GFxCharacter_d33de0::Slot09, GFxCharacter_d33de0::Slot0A, GFxCharacter_d33de0::Slot0B, GFxCharacter_d33de0::Slot0C, GFxCharacter_d33de0::Slot0D, GFxCharacter_d33de0::Slot0E, GFxCharacter_d33de0::Slot0F, GFxCharacter_d33de0::Slot10, GFxCharacter_d33de0::Slot11, GFxCharacter_d33de0::Slot12, GFxCharacter_d33de0::Slot13, GFxCharacter_d33de0::Slot14: GUESS(low) STANDIN
// GFxState_d33de0, GFxState_d33de0::AddRef_cf31e0, GFxState_d33de0::Release_cf3250, GPtr_d33de0, GPtr_d33de0::GPtr_d33de0, GPtr_d33de0::~GPtr_d33de0, GPtr_d33de0::get, GPtr_d33de0::object, GFxStateBag_d33de0, GFxStateBag_d33de0::Slot00, GFxStateBag_d33de0::Slot01, GFxStateBag_d33de0::Slot02: GUESS(low) STANDIN
// GetStateAddRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxMovieRoot_d33de0, GFxMovieRoot_d33de0::unk000, GFxMovieRoot_d33de0::stateBag, GFxMovieRoot_d33de0::unk018, GFxMovieRoot_d33de0::cachedState, GFxMovieRoot_d33de0::unk150, GFxMovieRoot_d33de0::flags, GFxMovieRoot_d33de0::IsCachedStateLocked, kCachedStateKind, a_owned, a_other, a_kind, root: GUESS(low) STANDIN
// The class names GFxCharacter, GFxMovieRoot, GFxState, GFxStateBag and GPtr and the name GetMovieRoot: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class GFxState_d33de0
{
public:
    void AddRef_cf31e0();   // callee, declared only
    void Release_cf3250();  // callee, declared only
};

// An owning reference: built from a pointer whose reference it adopts.
template <class T>
class GPtr_d33de0
{
public:
    explicit GPtr_d33de0(T* a_owned) : object(a_owned) {}

    GPtr_d33de0(const GPtr_d33de0& a_other) : object(a_other.object)
    {
        if (object) {
            object->AddRef_cf31e0();
        }
    }

    ~GPtr_d33de0()
    {
        if (object) {
            object->Release_cf3250();
        }
    }

    GPtr_d33de0& operator=(const GPtr_d33de0& a_other)
    {
        if (a_other.object) {
            a_other.object->AddRef_cf31e0();
        }
        if (object) {
            object->Release_cf3250();
        }
        object = a_other.object;
        return *this;
    }

    T* get() const { return object; }

    T* object;
};

class GFxStateBag_d33de0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual GFxState_d33de0* GetStateAddRef(int a_kind);  // 03
};

class GFxMovieRoot_d33de0
{
public:
    std::uint8_t unk000[0x10];                 // 000
    GFxStateBag_d33de0 stateBag;               // 010
    std::uint8_t unk018[0x130];                // 018
    GPtr_d33de0<GFxState_d33de0> cachedState;  // 148
    std::uint8_t unk150[0x2490];               // 150
    std::uint32_t flags;                       // 25E0

    // Bit one of the flags keeps the cached state from being refreshed.
    bool IsCachedStateLocked() const { return ((flags >> 1) & 1) != 0; }
};

class GFxCharacter_d33de0
{
public:
    static constexpr int kCachedStateKind = 4;

    virtual void Slot00();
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
    virtual GFxMovieRoot_d33de0* GetMovieRoot();  // 15

    GFxState_d33de0* GetCachedState();  // compared: 0xd33de0
};
