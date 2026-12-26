// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations and sibling decompilation code).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedTree_1982d0: EXE_RTTI STANDIN; a view of QueuedTree, whose merged headers QueuedTree_198280.h and QueuedReference.h bring a handle without a lookup
// TESObjectREFR, TESForm, TESObjectTREE, TESBoundObject, TESModel, baseObject, sourceFiles, formFlags, formID, inGameFormFlags, formType, pad1B, pad1C: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ModelRequest, kind, flags, Function2e49c0, Function1eb580, Function1aa120, Function1d1790, g_modelContext_tls_0x5d4, GetModelContext: GUESS(low)
// memoryContext, dependencyCount, firstModelDependency, refHandle, LoadTreeModel, Slot*, unk*: GUESS(low)
// a_queued, a_context, a_base, a_model, a_request: GUESS(low)
// Slot01 to Slot18, unk04, unk008, unk01C, unk084, unk08C, unk20, unk30: GUESS(low); placeholders for what is not used here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/refs/BSPointerHandleLookup.h"

class QueuedTree_1982d0;

// The part of an object that names its model file.
class TESModel
{
public:
    virtual ~TESModel();

    void Function1eb580(QueuedTree_1982d0* a_queued, std::uint32_t a_context);  // callee at 0x1eb580
};

class TESForm
{
public:
    virtual ~TESForm();

    void*         sourceFiles;      // 08
    std::uint32_t formFlags;        // 10
    std::uint32_t formID;           // 14
    std::uint16_t inGameFormFlags;  // 18
    std::uint8_t  formType;         // 1A
    std::uint8_t  pad1B;            // 1B
    std::uint32_t pad1C;            // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// What references in the world are made of.
class TESBoundObject : public TESForm
{
public:
    std::uint8_t unk20[0x10];  // 20
};
static_assert(sizeof(TESBoundObject) == 0x30, "TESBoundObject size");

class TESObjectTREE : public TESBoundObject, public TESModel
{
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool Function2e49c0();  // compared elsewhere: 0x2e49c0

    std::uint8_t    unk30[0x10];  // 30
    TESBoundObject* baseObject;   // 40
};
static_assert(offsetof(TESObjectREFR, baseObject) == 0x40, "TESObjectREFR::baseObject offset");

// guess: how a model is to be prepared, by the kind of object it is for.
struct ModelRequest
{
    std::uint32_t kind;   // 00
    std::uint32_t unk04;  // 04
    std::uint32_t flags;  // 08
};
static_assert(sizeof(ModelRequest) == 0xC, "ModelRequest size");

std::uint32_t Function1aa120(const TESBoundObject* a_base);  // compared elsewhere: 0x1aa120

extern thread_local std::uint32_t g_modelContext_tls_0x5d4;

// The value that this thread hands to every model it asks for.
inline std::uint32_t GetModelContext()
{
    return g_modelContext_tls_0x5d4;
}

// A tree whose model is loaded in the background.
class QueuedTree_1982d0
{
public:
    virtual ~QueuedTree_1982d0();     // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual void Slot05();        // 05
    virtual void Slot06();        // 06
    virtual void Slot07();        // 07
    virtual void Slot08();        // 08
    virtual void Slot09();        // 09
    virtual void Slot10();        // 0A
    virtual void Slot11();        // 0B
    virtual void Slot12();        // 0C
    virtual void Slot13();        // 0D
    virtual void Slot14();        // 0E
    virtual void Slot15();        // 0F
    virtual void Slot16();        // 10
    virtual void Slot17();        // 11
    virtual void Slot18();        // 12
    virtual void LoadTreeModel();     // 13, compared: 0x1982d0

    void Function1d1790(TESModel* a_model, const ModelRequest& a_request);  // compared elsewhere: 0x1d1790

    std::uint8_t                   unk008[0x10];          // 008
    std::uint32_t                  memoryContext;         // 018
    std::uint8_t                   unk01C[0x64];          // 01C
    std::uint32_t                  dependencyCount;       // 080
    std::uint32_t                  unk084;                // 084
    std::uint32_t                  firstModelDependency;  // 088
    std::uint8_t                   unk08C[0x234];         // 08C
    BSPointerHandle<TESObjectREFR> refHandle;             // 2C0
};
static_assert(offsetof(QueuedTree_1982d0, memoryContext) == 0x18, "QueuedTree_1982d0::memoryContext offset");
static_assert(offsetof(QueuedTree_1982d0, dependencyCount) == 0x80, "QueuedTree_1982d0::dependencyCount offset");
static_assert(offsetof(QueuedTree_1982d0, refHandle) == 0x2C0, "QueuedTree_1982d0::refHandle offset");
