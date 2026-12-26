// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:472
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140ef0000_e_o2.cpp:26 resembles BSHandleRefObject::DecRefCount (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140400000_5_f4.cpp:142 resembles NiPointer::NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140343840.cpp:48 resembles NiPointer::~NiPointer (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSPointerHandle, BSHandleRefObject, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandle::bits, BSHandleRefObject::DeleteThis, BSHandleRefObject::refCount, NiPointer::operator T*, NiPointer::pObject, BGSAIWorldLocationRefRadius::Allocate, BGSProcedureDialogueActivateExecState::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, Actor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESForm::unk08, BGSProcedureDialogueActivateExecState::unk28: GUESS(low); placeholders, purpose unknown
// HandleManager18ff80, ActorPointer18ff80: GUESS(low); the number is an address
// HandleManager18ff80::GetSmartPointer: GUESS(low)
// IAIWorldLocation: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only what the compared code uses is declared
// BGSAIWorldLocationRefRadius, IProcedureTreeExecState, BGSProcedureDialogueActivateExecState: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0) STANDIN; only what the compared code uses is declared
// BGSProcedureDialogueActivateExecState::waitLocation, BGSProcedureDialogueActivateExecState::targetTriggerLocation, BGSProcedureDialogueActivateExecState::pathRequest, BGSProcedureDialogueActivateExecState::actorToSpeakTo, BGSProcedureDialogueActivateExecState::eventWaitTimer, BGSProcedureDialogueActivateExecState::dialogueExecState, BGSProcedureDialogueActivateExecState::headTrackTarget, BGSProcedureDialogueActivateExecState::sceneRequested, BGSProcedureDialogueActivateExecState::scenePlaying: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the sibling spells the name with another prefix or case
// g_waitRadius1820e34: GUESS(low); data named after its use, with its address
// a_object, a_handle, a_out, a_ref, a_radius, a_actorToSpeakTo, a_headTrackTarget: GUESS(low)
// BGSProcedureDialogueActivateExecState::Init: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of Init, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1406c0000_9_f4.cpp:472 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/AutoMemContext.h"

template <class T>
class BSPointerHandle
{
public:
    std::uint32_t bits;  // 00
};

class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // the count is shared between threads

    // The count shares its word with the index of the object's handle.
    void DecRefCount()
    {
        constexpr long kCountMask = 0x3FF;
        if ((_InterlockedDecrement(&refCount) & kCountMask) == 0) {  // the count is shared between threads
            DeleteThis();
        }
    }

    // volatile: shared between threads and only changed by the interlocked intrinsics, which take a volatile long
    volatile long refCount;  // 08
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};
static_assert(sizeof(TESObjectREFR) == 0x30, "TESObjectREFR size");

class Actor : public TESObjectREFR
{
};

template <class T>
class NiPointer
{
public:
    NiPointer() : pObject(nullptr) {}

    NiPointer(T* a_object) : pObject(a_object)
    {
        if (pObject) {
            pObject->IncRefCount();
        }
    }

    ~NiPointer()
    {
        if (pObject) {
            pObject->DecRefCount();
        }
    }

    operator T*() const { return pObject; }

    T* pObject;  // 00
};

template <class T>
class HandleManager18ff80
{
public:
    static bool GetSmartPointer(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);  // callee at 0x18ff80
};

// The object a handle stands for, held for as long as this lives.
class ActorPointer18ff80 : public NiPointer<Actor>
{
public:
    explicit ActorPointer18ff80(BSPointerHandle<Actor>& a_handle) { HandleManager18ff80<Actor>::GetSmartPointer(a_handle, *this); }
};

class BGSProcedureDialogueExecState;
class BSPathingRequest;
class IAIWorldLocation
{
public:
    virtual ~IAIWorldLocation();  // 00
};

// A place around a reference.
class BGSAIWorldLocationRefRadius : public IAIWorldLocation
{
public:
    static BGSAIWorldLocationRefRadius* Allocate(const NiPointer<TESObjectREFR>& a_ref, float a_radius);  // callee at 0x448940; compared in BGSAIWorldLocationRefRadius_448940.cpp
};

class IProcedureTreeExecState
{
public:
    virtual ~IProcedureTreeExecState();  // 00
};

// The state of the procedure in which an actor walks up to another one and is spoken to.
class BGSProcedureDialogueActivateExecState : public IProcedureTreeExecState
{
public:
    void Init(BSPointerHandle<Actor>& a_actorToSpeakTo, bool a_headTrackTarget);

    const IAIWorldLocation*        waitLocation;           // 08
    const IAIWorldLocation*        targetTriggerLocation;  // 10
    BSPathingRequest*              pathRequest;            // 18
    BSPointerHandle<Actor>         actorToSpeakTo;         // 20
    float                          eventWaitTimer;         // 24
    std::uint8_t                   unk28[0x10];            // 28
    BGSProcedureDialogueExecState* dialogueExecState;      // 38
    bool                           headTrackTarget;        // 40
    bool                           sceneRequested;         // 41
    bool                           scenePlaying;           // 42
};
static_assert(offsetof(BGSProcedureDialogueActivateExecState, headTrackTarget) == 0x40, "headTrackTarget offset");
