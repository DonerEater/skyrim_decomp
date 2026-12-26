// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerRegionState, BSTEventSink, BGSActorCellEvent: EXE_RTTI
// ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SingletonSlot21a36f0, g_instance21a36f0, unk00, unk10, unk28, unk58: GUESS(low); the names of the merged PlayerRegionState_779350.h, whose classes have no constructors
// ArrayHeap779270, ArraySize779270, FirstArray779270, SecondArray779270, BGSActorCellEventSource, AddSink, data, capacity, unk0C, size, unk04, unk40, unk41, unk48, unk50, a_event, a_source, a_sink: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BGSActorCellEvent;
class PlayerRegionState;

template <class Event>
class BSTEventSink
{
public:
    BSTEventSink() {}
    virtual ~BSTEventSink();                                              // 00, compared callee: 0x52ec00
    virtual std::uint32_t ProcessEvent(const Event* a_event, void* a_source);  // 01, declared only
};

class BGSActorCellEventSource
{
public:
    void AddSink(BSTEventSink<BGSActorCellEvent>* a_sink);  // compared callee: 0x5eb300
};

extern PlayerRegionState* g_instance21a36f0;  // 0x21a36f0

// Publishes the only object of its class while it lives (a BSTSingletonSDM base in the type descriptors).
class SingletonSlot21a36f0
{
public:
    SingletonSlot21a36f0();
    ~SingletonSlot21a36f0();  // compared callee: 0x779bc0

    std::uint8_t unk00;  // 00
};

struct ArrayHeap779270
{
    ArrayHeap779270();   // compared callee: 0xce0cb0
    ~ArrayHeap779270();  // compared callee: 0xce0f30

    void*         data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};

struct ArraySize779270
{
    ArraySize779270();  // compared callee: 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};

struct FirstArray779270 : public ArrayHeap779270, public ArraySize779270
{
    FirstArray779270() {}
    ~FirstArray779270();  // compared callee: 0x779ae0
};
static_assert(sizeof(FirstArray779270) == 0x18, "FirstArray779270 size");

struct SecondArray779270 : public ArrayHeap779270, public ArraySize779270
{
    SecondArray779270() {}
    ~SecondArray779270();  // compared callee: 0x779b40
};
static_assert(sizeof(SecondArray779270) == 0x18, "SecondArray779270 size");

class PlayerRegionState : public BSTEventSink<BGSActorCellEvent>, public SingletonSlot21a36f0
{
public:
    explicit PlayerRegionState(BGSActorCellEventSource* a_source);  // compared: 0x779270
    ~PlayerRegionState() override;                                  // 00, declared only

    std::uint32_t ProcessEvent(const BGSActorCellEvent* a_event, void* a_source) override;  // 01, declared only

    FirstArray779270         unk10;  // 10
    SecondArray779270        unk28;  // 28
    bool                     unk40;  // 40
    bool                     unk41;  // 41
    void*                    unk48;  // 48
    void*                    unk50;  // 50
    BGSActorCellEventSource* unk58;  // 58
};
static_assert(offsetof(PlayerRegionState, unk10) == 0x10, "PlayerRegionState::unk10 offset");
static_assert(offsetof(PlayerRegionState, unk48) == 0x48, "PlayerRegionState::unk48 offset");
static_assert(sizeof(PlayerRegionState) == 0x60, "the size its deleting destructor frees");

inline SingletonSlot21a36f0::SingletonSlot21a36f0()
{
    g_instance21a36f0 = static_cast<PlayerRegionState*>(this);
}
