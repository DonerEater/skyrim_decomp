// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_o2.cpp:526
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141b5cbe0.cpp:35 resembles NiRefObject::NiRefObject (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESObjectREFR::TESObjectREFR, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_b_o2.cpp (CC0-1.0).
// TESForm, TESObjectREFR, BGSSaveLoadGame, NiRefObject, BSHandleRefObject, BSAnimationGraphEvent, IAnimationGraphManagerHolder, ExtraDataList, OBJ_REFR, LOADED_REF_DATA, NiPoint3, TESObjectCELL, InventoryChanges, objectReference, angle, location, parentCell, loadedData, extraList, refScale, modelState, formType, kRefCountMask, preDestroyed: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::TESObjectREFR, InitializeData, BSPointerHandleManagerInterface, CreateHandle: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// unk08, unk1B, unk1C, unk00, unk09C, kReferenceType, kFullScale, waterHeight, relevantWater, SetUp2f65b0, g_objects331c620, gSaveLoadGame_3223e18, t_loadFlags, kLoadingBit, IsLoading, object, a_object, a_other, BSTEventSink, inventoryChanges: GUESS(low)
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <cstring>

#include <intrin.h>

class TESForm
{
public:
    TESForm();  // callee at 0x1e3020
    virtual ~TESForm();

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B;        // 1B
    std::uint32_t unk1C;       // 1C
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// guess: how many counted objects exist.
// volatile: the parameter type of the interlocked intrinsic
extern volatile long g_objects331c620;

class NiRefObject
{
public:
    NiRefObject() : refCount(0)
    {
        // The number of objects is shared by all threads.
        _InterlockedIncrement(&g_objects331c620);
    }
    virtual ~NiRefObject();

    std::uint32_t refCount;  // 08
};

// Counts references in the low ten bits of its word; the handle of the object is kept above them.
class BSHandleRefObject : public NiRefObject
{
public:
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    BSHandleRefObject() { refCount &= kRefCountMask; }
    ~BSHandleRefObject() override;
};

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    BSTEventSink() {}
    virtual ~BSTEventSink();
};

class IAnimationGraphManagerHolder
{
public:
    IAnimationGraphManagerHolder();  // callee at 0x5535e0
    virtual ~IAnimationGraphManagerHolder();
};

class ExtraDataList
{
public:
    ExtraDataList();  // callee at 0x157420
    ~ExtraDataList();

    std::uint8_t unk00[0x20];  // 00
};

class NiPoint3
{
public:
    NiPoint3() : x(0.0f), y(0.0f), z(0.0f) {}

    float x;  // 0
    float y;  // 4
    float z;  // 8
};

class BGSSaveLoadGame;
class TESObjectCELL;
class TESBoundObject;
class InventoryChanges;

struct OBJ_REFR
{
    TESBoundObject* objectReference;  // 00
    NiPoint3        angle;            // 08
    NiPoint3        location;         // 14
};
static_assert(sizeof(OBJ_REFR) == 0x20, "OBJ_REFR size");

struct LOADED_REF_DATA
{
    std::uint8_t unk00[0x18];    // 00
    void*        relevantWater;  // 18
    float        waterHeight;    // 20
};
static_assert(offsetof(LOADED_REF_DATA, relevantWater) == 0x18, "relevantWater offset");

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle(const BSPointerHandle& a_other);

    std::uint32_t handle;  // 00
};

class TESObjectREFR : public TESForm, public BSHandleRefObject, public BSTEventSink<BSAnimationGraphEvent>, public IAnimationGraphManagerHolder
{
public:
    TESObjectREFR();
    ~TESObjectREFR() override;

    static constexpr std::uint8_t  kReferenceType = 0x3D;
    static constexpr std::uint16_t kFullScale = 100;

    void InitializeData();
    void SetUp2f65b0();

    OBJ_REFR          data;              // 40
    TESObjectCELL*    parentCell;        // 60
    LOADED_REF_DATA*  loadedData;        // 68
    ExtraDataList     extraList;         // 70
    InventoryChanges* inventoryChanges;  // 90
    std::uint16_t     refScale;          // 98
    std::uint8_t      modelState;        // 9A
    bool              preDestroyed;      // 9B
    std::uint32_t     unk09C;            // 9C
};
static_assert(offsetof(TESObjectREFR, data) == 0x40, "data offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "extraList offset");
static_assert(offsetof(TESObjectREFR, refScale) == 0x98, "refScale offset");

template <class T>
class BSPointerHandleManagerInterface
{
public:
    static BSPointerHandle<T> CreateHandle(T* a_object);  // callee at 0x17e640
};

extern BGSSaveLoadGame* gSaveLoadGame_3223e18;

extern thread_local std::uint32_t t_loadFlags;
