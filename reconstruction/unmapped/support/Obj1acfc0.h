// Source exposure: mixed (the pinned image listing; community declarations; what is labelled there in the included bscore/BSTArray.h and bscore/BSTArray_ce0cb0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; the source layout is that of the community event source
// 0x1acfc0 Obj1acfc0::Obj1acfc0
// BSTArray_ce0cb0, BSTArrayHeapAllocator_ce0cb0, BSTArrayBase_ce0970: from the included header, labelled there
// BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the view EventSource1acfc0
// Obj1acfc0, EventSource1acfc0, EventSink1acfc0, Event, Event*_1acfc0: GUESS(low) STANDIN; the owner and the event types are unknown
// Adapted bodies: none.
#pragma once

#include <cstdint>

#include "../../bscore/BSTArray_ce0cb0.h"

// The event kinds of the holder, in the order of their sources. Nothing here shows what they carry.
struct Event00_1acfc0;
struct Event01_1acfc0;
struct Event02_1acfc0;
struct Event03_1acfc0;
struct Event04_1acfc0;
struct Event05_1acfc0;
struct Event06_1acfc0;
struct Event07_1acfc0;
struct Event08_1acfc0;
struct Event09_1acfc0;
struct Event10_1acfc0;
struct Event11_1acfc0;
struct Event12_1acfc0;
struct Event13_1acfc0;
struct Event14_1acfc0;
struct Event15_1acfc0;
struct Event16_1acfc0;
struct Event17_1acfc0;
struct Event18_1acfc0;
struct Event19_1acfc0;
struct Event20_1acfc0;
struct Event21_1acfc0;
struct Event22_1acfc0;
struct Event23_1acfc0;
struct Event24_1acfc0;
struct Event25_1acfc0;
struct Event26_1acfc0;
struct Event27_1acfc0;
struct Event28_1acfc0;
struct Event29_1acfc0;
struct Event30_1acfc0;
struct Event31_1acfc0;
struct Event32_1acfc0;
struct Event33_1acfc0;
struct Event34_1acfc0;
struct Event35_1acfc0;
struct Event36_1acfc0;
struct Event37_1acfc0;
struct Event38_1acfc0;
struct Event39_1acfc0;
struct Event40_1acfc0;
struct Event41_1acfc0;
struct Event42_1acfc0;
struct Event43_1acfc0;
struct Event44_1acfc0;
struct Event45_1acfc0;
struct Event46_1acfc0;
struct Event47_1acfc0;
struct Event48_1acfc0;
struct Event49_1acfc0;
struct Event50_1acfc0;
struct Event51_1acfc0;
struct Event52_1acfc0;
struct Event53_1acfc0;
struct Event54_1acfc0;
struct Event55_1acfc0;

// Takes the events of one kind.
template <class Event>
class EventSink1acfc0;

// The source of one kind of event: its sinks, the sinks waiting to be added or removed, a lock and a flag.
template <class Event>
struct EventSource1acfc0 {
    // Starts with three empty arrays, a free lock and no notification running.
    EventSource1acfc0() : lock(), notifying(false) {}

    BSTArray_ce0cb0<EventSink1acfc0<Event>*> sinks;               // 00
    BSTArray_ce0cb0<EventSink1acfc0<Event>*> pendingRegisters;    // 18
    BSTArray_ce0cb0<EventSink1acfc0<Event>*> pendingUnregisters;  // 30
    std::uint64_t lock;                         // 48
    bool notifying;                             // 50
};
static_assert(sizeof(EventSource1acfc0<Event00_1acfc0>) == 0x58, "event source size");

// The holder of 56 event sources, one base for each event kind.
class Obj1acfc0 :
    public EventSource1acfc0<Event00_1acfc0>,  // 0000
    public EventSource1acfc0<Event01_1acfc0>,  // 0058
    public EventSource1acfc0<Event02_1acfc0>,  // 00B0
    public EventSource1acfc0<Event03_1acfc0>,  // 0108
    public EventSource1acfc0<Event04_1acfc0>,  // 0160
    public EventSource1acfc0<Event05_1acfc0>,  // 01B8
    public EventSource1acfc0<Event06_1acfc0>,  // 0210
    public EventSource1acfc0<Event07_1acfc0>,  // 0268
    public EventSource1acfc0<Event08_1acfc0>,  // 02C0
    public EventSource1acfc0<Event09_1acfc0>,  // 0318
    public EventSource1acfc0<Event10_1acfc0>,  // 0370
    public EventSource1acfc0<Event11_1acfc0>,  // 03C8
    public EventSource1acfc0<Event12_1acfc0>,  // 0420
    public EventSource1acfc0<Event13_1acfc0>,  // 0478
    public EventSource1acfc0<Event14_1acfc0>,  // 04D0
    public EventSource1acfc0<Event15_1acfc0>,  // 0528
    public EventSource1acfc0<Event16_1acfc0>,  // 0580
    public EventSource1acfc0<Event17_1acfc0>,  // 05D8
    public EventSource1acfc0<Event18_1acfc0>,  // 0630
    public EventSource1acfc0<Event19_1acfc0>,  // 0688
    public EventSource1acfc0<Event20_1acfc0>,  // 06E0
    public EventSource1acfc0<Event21_1acfc0>,  // 0738
    public EventSource1acfc0<Event22_1acfc0>,  // 0790
    public EventSource1acfc0<Event23_1acfc0>,  // 07E8
    public EventSource1acfc0<Event24_1acfc0>,  // 0840
    public EventSource1acfc0<Event25_1acfc0>,  // 0898
    public EventSource1acfc0<Event26_1acfc0>,  // 08F0
    public EventSource1acfc0<Event27_1acfc0>,  // 0948
    public EventSource1acfc0<Event28_1acfc0>,  // 09A0
    public EventSource1acfc0<Event29_1acfc0>,  // 09F8
    public EventSource1acfc0<Event30_1acfc0>,  // 0A50
    public EventSource1acfc0<Event31_1acfc0>,  // 0AA8
    public EventSource1acfc0<Event32_1acfc0>,  // 0B00
    public EventSource1acfc0<Event33_1acfc0>,  // 0B58
    public EventSource1acfc0<Event34_1acfc0>,  // 0BB0
    public EventSource1acfc0<Event35_1acfc0>,  // 0C08
    public EventSource1acfc0<Event36_1acfc0>,  // 0C60
    public EventSource1acfc0<Event37_1acfc0>,  // 0CB8
    public EventSource1acfc0<Event38_1acfc0>,  // 0D10
    public EventSource1acfc0<Event39_1acfc0>,  // 0D68
    public EventSource1acfc0<Event40_1acfc0>,  // 0DC0
    public EventSource1acfc0<Event41_1acfc0>,  // 0E18
    public EventSource1acfc0<Event42_1acfc0>,  // 0E70
    public EventSource1acfc0<Event43_1acfc0>,  // 0EC8
    public EventSource1acfc0<Event44_1acfc0>,  // 0F20
    public EventSource1acfc0<Event45_1acfc0>,  // 0F78
    public EventSource1acfc0<Event46_1acfc0>,  // 0FD0
    public EventSource1acfc0<Event47_1acfc0>,  // 1028
    public EventSource1acfc0<Event48_1acfc0>,  // 1080
    public EventSource1acfc0<Event49_1acfc0>,  // 10D8
    public EventSource1acfc0<Event50_1acfc0>,  // 1130
    public EventSource1acfc0<Event51_1acfc0>,  // 1188
    public EventSource1acfc0<Event52_1acfc0>,  // 11E0
    public EventSource1acfc0<Event53_1acfc0>,  // 1238
    public EventSource1acfc0<Event54_1acfc0>,  // 1290
    public EventSource1acfc0<Event55_1acfc0>  // 12E8
{
public:
    Obj1acfc0();
};
static_assert(sizeof(Obj1acfc0) == 0x1340, "Obj1acfc0 size");
