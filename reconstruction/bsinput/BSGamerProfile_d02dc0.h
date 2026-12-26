// Source exposure: mixed (the pinned image listing; the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSGamerProfile, BSTEventSink, BSSaveDataEvent, BSTEventSource, BSGamerProfileEvent: EXE_RTTI
// BSWin32SaveDataSystemUtility: GUESS(high); the name that merged units use
// Storage_d02dc0, Count_d02dc0, SinkArray_d02dc0, Entries_d02dc0: GUESS(low) STANDIN
// sinks, sinksToAdd, sinksToRemove, lock, notifying, source, AddEventSink, GetSaveDataSystemUtility, a_sink: GUESS(high)
// ProcessEvent, Unk02, a_event, a_source, unk00, unk08, unk10, unk60, unk78, unk90, unkA8, unkC0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSSaveDataEvent;
struct BSGamerProfileEvent;

// The storage of an array.
class Storage_d02dc0
{
public:
    Storage_d02dc0();   // callee at 0xce0cb0, declared only
    ~Storage_d02dc0();  // callee at 0xce0f30, declared only

    void*         unk00;  // 00
    std::uint32_t unk08;  // 08
};

// The number of elements of an array.
class Count_d02dc0
{
public:
    Count_d02dc0();   // callee at 0xce0970, declared only
    ~Count_d02dc0();  // callee at 0xce0ca0, declared only

    std::uint32_t unk00;  // 00
};

// An array of pointers to sinks.
class SinkArray_d02dc0 : public Storage_d02dc0, public Count_d02dc0
{
public:
    ~SinkArray_d02dc0();  // callee at 0xd02f10, declared only
};

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    // Starts without any state.
    BSTEventSink() {}
    virtual ~BSTEventSink();  // callee at 0x62be00, declared only
    virtual void ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

template <class Event>
class BSTEventSource
{
public:
    // Starts without sinks.
    BSTEventSource() : lock(0), notifying(false) {}
    ~BSTEventSource();  // callee at 0xd02f90, declared only

    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x62f900 for BSSaveDataEvent

    SinkArray_d02dc0 sinks;          // 00
    SinkArray_d02dc0 sinksToAdd;     // 18
    SinkArray_d02dc0 sinksToRemove;  // 30
    std::uint64_t    lock;           // 48
    bool             notifying;      // 50
};
static_assert(sizeof(BSTEventSource<BSGamerProfileEvent>) == 0x58, "BSTEventSource size");

class BSWin32SaveDataSystemUtility
{
public:
    virtual ~BSWin32SaveDataSystemUtility();

    BSTEventSource<BSSaveDataEvent> source;  // 08
};
BSWin32SaveDataSystemUtility* GetSaveDataSystemUtility();  // callee at 0x159a8d0, declared only

// Three values that start at zero.
struct Entries_d02dc0
{
    // Starts at zero.
    Entries_d02dc0() : unk00(0), unk08(0), unk10(0) {}

    std::uint64_t unk00;  // 00
    std::uint32_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The profile of a player, by its name.
class BSGamerProfile : public BSTEventSink<BSSaveDataEvent>, public BSTEventSource<BSGamerProfileEvent>
{
public:
    BSGamerProfile();
    ~BSGamerProfile() override;
    void ProcessEvent(const BSSaveDataEvent* a_event, BSTEventSource<BSSaveDataEvent>* a_source) override;
    virtual void Unk02() = 0;  // 02

    Entries_d02dc0 unk60;  // 60
    Entries_d02dc0 unk78;  // 78
    Entries_d02dc0 unk90;  // 90
    Entries_d02dc0 unkA8;  // A8
    std::uint64_t  unkC0;  // C0; not set by the constructor
};
static_assert(offsetof(BSGamerProfile, unk60) == 0x60, "BSGamerProfile::unk60 offset");
static_assert(sizeof(BSGamerProfile) == 0xC8, "BSGamerProfile size");
