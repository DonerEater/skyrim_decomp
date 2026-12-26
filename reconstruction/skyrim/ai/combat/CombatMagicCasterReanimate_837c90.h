// Source exposure: mixed (the image's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatObject, CombatMagicCaster, CombatMagicCasterReanimate, Actor, TESForm: EXE_RTTI
// LookupByID: STANDIN GUESS(low); the name bsscript/GameFunctions_35ece0.h gives 0x1e5860
// CreateRefHandle, kNullHandle: STANDIN GUESS(low); the names of skyrim_shared/saveload/TempLoadGameBuffer_17a940.h
// NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// LoadGame, Unk_NN, DeleteThis, IncRefCount, DecRefCount, refCount, unk08, unk0C, unk10, unk18, unk20, unk28, BGSLoadFormBuffer, ReadFormID, ReadForm, LoadObject, handleBits, a_*, ptr, ActorHandle837c90, value: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140540610.cpp:146 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESForm
{
public:
    virtual ~TESForm();  // 00

    static TESForm* LookupByID(std::uint32_t a_formID);  // compared callee: 0x1e5860
};

class Actor : public TESForm
{
public:
    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t handleBits;   // 28, the low ten bits count the references
};
static_assert(offsetof(Actor, handleBits) == 0x28, "Actor::handleBits offset");

extern std::uint32_t kNullHandle;  // 0x219e55c

void CreateRefHandle(std::uint32_t& a_out, Actor* a_actor);  // compared callee: 0x17e4b0

class CombatObject
{
public:
    virtual ~CombatObject();    // 00
    virtual void DeleteThis();  // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic: shared across threads

    void DecRefCount()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // atomic: shared across threads
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(CombatObject) == 0x10, "CombatObject size");

class BGSLoadFormBuffer
{
public:
    bool          ReadFormID(std::uint32_t& a_formID);  // compared callee: 0x637ab0
    CombatObject* LoadObject();                         // compared callee: 0x855090

    // The form whose id comes next, if it is of the wanted class.
    template <class T>
    T* ReadForm()
    {
        std::uint32_t formID = 0;
        ReadFormID(formID);
        return dynamic_cast<T*>(TESForm::LookupByID(formID));
    }
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* ptr;  // 00
};

class CombatMagicCaster : public CombatObject
{
public:
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void LoadGame(BGSLoadFormBuffer* a_buffer);  // 04, compared callee: 0x8335f0

    std::uint8_t unk10[0x10];  // 10
};
static_assert(sizeof(CombatMagicCaster) == 0x20, "CombatMagicCaster size");

class CombatMagicCasterReanimate : public CombatMagicCaster
{
public:
    void LoadGame(BGSLoadFormBuffer* a_buffer) override;  // 04, compared: 0x837c90

    NiPointer<CombatObject> unk20;  // 20
    std::uint32_t           unk28;  // 28, an actor handle
};
static_assert(sizeof(CombatMagicCasterReanimate) == 0x30, "CombatMagicCasterReanimate size");
