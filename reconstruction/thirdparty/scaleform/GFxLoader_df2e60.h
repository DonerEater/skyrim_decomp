// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GetStateBagImpl, SetState, impl, strongResourceLib, defLoadFlags, weakLib, pinSet, debugFlag, stateBagImpl, lock, StateType, kFileOpener, kParseControl, kMeshCacheManager, kJpegSupport, kZlibSupport: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxLoader_df2e60, Initialize, LoaderConfig_df2e60, loadFlags, fileOpener, zlibSupport, jpegSupport, a_config, a_type, a_state, a_size, a_info: GUESS(low) STANDIN
// HeapObject_df2e60, Heap_df2e60, Alloc, g_globalHeap_df2e60, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09: GUESS(low) STANDIN
// CountedCore_df2e60, Release, refCount, State_df2e60, stateType, ParseControl_df2e60, parseFlags, a_flags, a_threaded: GUESS(low) STANDIN
// ResourceLib_df2e60, LoaderImpl_df2e60, StateBag_df2e60, StateBagPart_df2e60, LogBase_df2e60, MeshCacheManager_df2e60, a_lib, unk18, unk30, unk38, unk40, unk70, threaded, parseControl, meshCache: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/StateType.h"

// The heap that the library's objects come from, seen only through its allocation slot.
class Heap_df2e60
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A
};

extern Heap_df2e60* g_globalHeap_df2e60;

// Objects allocated from the global heap; a failed allocation yields null.
struct HeapObject_df2e60
{
    static void* operator new(std::size_t a_size) noexcept { return g_globalHeap_df2e60->Alloc(a_size, nullptr); }
};

// The reference-counted root whose table the image names first.
class CountedCore_df2e60 : public HeapObject_df2e60
{
public:
    // A new object has one reference, held by its creator.
    CountedCore_df2e60() : refCount(1) {}
    virtual ~CountedCore_df2e60();  // 00

    // Drops one reference and destroys the object after the last one.
    void Release();

    // volatile: threads share the count; the release is an atomic update.
    volatile std::int32_t refCount;  // 08
};

// A setting that the loader keeps, tagged with its kind.
class State_df2e60 : public CountedCore_df2e60
{
public:
    explicit State_df2e60(StateType a_type) : stateType(a_type) {}

    StateType stateType;  // 10
};
static_assert(offsetof(State_df2e60, stateType) == 0x10, "state type offset");

// The parse setting the loader starts with.
class ParseControl_df2e60 : public State_df2e60
{
public:
    explicit ParseControl_df2e60(std::uint32_t a_flags) : State_df2e60(StateType::kParseControl), parseFlags(a_flags) {}

    std::uint32_t parseFlags;  // 18
};
static_assert(sizeof(ParseControl_df2e60) == 0x20, "parse control size");

// The library of loaded resources that the loader shares.
class ResourceLib_df2e60 : public CountedCore_df2e60
{
public:
    explicit ResourceLib_df2e60(bool a_threaded);

    void* weakLib;          // 10
    void* pinSet;           // 18, the pinned-resource set's table
    bool debugFlag;         // 20
};
static_assert(sizeof(ResourceLib_df2e60) == 0x28, "resource library size");

// The settings container that the loader state exposes.
class StateBag_df2e60
{
public:
    virtual ~StateBag_df2e60();  // 00
};

// The state-bag base together with the word the record leaves untyped after it.
class StateBagPart_df2e60 : public StateBag_df2e60
{
public:
    std::uint64_t unk18;  // 18 in the loader state
};

// The logging interface that the loader state exposes.
class LogBase_df2e60
{
public:
    virtual ~LogBase_df2e60();  // 00
};

// The loader's shared state: its settings and the resource library it loads into.
class LoaderImpl_df2e60 : public CountedCore_df2e60, public StateBagPart_df2e60, public LogBase_df2e60
{
public:
    LoaderImpl_df2e60(ResourceLib_df2e60* a_lib, bool a_threaded);

    void* stateBagImpl;          // 28
    std::uint64_t unk30;         // 30
    void* unk38;                 // 38
    void* unk40;                 // 40
    std::uint8_t lock[0x28];     // 48
    std::uint8_t unk70[8];       // 70
};
static_assert(offsetof(LoaderImpl_df2e60, unk18) == 0x18, "untyped word offset");
static_assert(offsetof(LoaderImpl_df2e60, stateBagImpl) == 0x28, "state bag offset");
static_assert(sizeof(LoaderImpl_df2e60) == 0x78, "loader state size");

class MeshCacheManager_df2e60 : public State_df2e60
{
public:
    explicit MeshCacheManager_df2e60(bool a_threaded);
    std::uint8_t unk18[0x20];  // 18
};

struct LoaderConfig_df2e60
{
    std::uint32_t loadFlags;   // 00, bit 28: guess: threaded loading
    State_df2e60* fileOpener;  // 08
    State_df2e60* zlibSupport; // 10
    State_df2e60* jpegSupport; // 18
};

class GFxLoader_df2e60
{
public:
    virtual void* GetStateBagImpl() const;                         // 00
    virtual ~GFxLoader_df2e60();                                   // 01
    virtual void SetState(StateType a_type, State_df2e60* a_state);  // 02

    void Initialize(const LoaderConfig_df2e60& a_config);  // compared: 0xdf2e60

    LoaderImpl_df2e60* impl;                // 08
    ResourceLib_df2e60* strongResourceLib;  // 10
    std::uint32_t defLoadFlags;             // 18
};
static_assert(offsetof(GFxLoader_df2e60, defLoadFlags) == 0x18, "load flags offset");
