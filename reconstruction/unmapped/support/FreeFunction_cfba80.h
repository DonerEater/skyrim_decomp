// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ButtonMap_cfba80, NameMap_cfba80, BSInputDevice_cfba80, ArrayAlloc_cfba80, ArraySize_cfba80: GUESS(low) STANDIN
// EventArray_cfba80, EventSource_cfba80, BSGamepadDevice_cfba80, RegisterGamepad_d6efd0: GUESS(low) STANDIN
// g_buttonSentinel_cfba80, g_nameSentinel_cfba80, g_gamepadContext_cfba80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern std::uint8_t g_buttonSentinel_cfba80;
extern std::uint8_t g_nameSentinel_cfba80;
extern void*        g_gamepadContext_cfba80;

struct ButtonMap_cfba80
{
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t freeList14;
    void*         sentinel18;
    std::uint64_t allocState20;
    void*         entries28;

    ButtonMap_cfba80()
        : capacity0C(0)
        , freeCount10(0)
        , freeList14(0)
        , sentinel18(&g_buttonSentinel_cfba80)
        , entries28(nullptr)
    {
    }
};

struct NameMap_cfba80
{
    std::uint64_t unk00;
    std::uint32_t unk08;
    std::uint32_t capacity0C;
    std::uint32_t freeCount10;
    std::uint32_t freeList14;
    void*         sentinel18;
    std::uint64_t allocState20;
    void*         entries28;

    NameMap_cfba80()
        : capacity0C(0)
        , freeCount10(0)
        , freeList14(0)
        , sentinel18(&g_nameSentinel_cfba80)
        , entries28(nullptr)
    {
    }
};

class BSInputDevice_cfba80
{
public:
    BSInputDevice_cfba80()
        : device08(7)
        , deviceButtons10()
        , buttonNameIDMap40()
    {
    }

    virtual ~BSInputDevice_cfba80();  // external callee: 0xcfbfe0

    std::uint32_t    device08;
    ButtonMap_cfba80 deviceButtons10;
    NameMap_cfba80   buttonNameIDMap40;
};

struct ArrayAlloc_cfba80
{
    ArrayAlloc_cfba80();   // external callee: 0xce0cb0
    ~ArrayAlloc_cfba80();  // external callee: 0xce0f30

    void*         data00;
    std::uint32_t capacity08;
    std::uint32_t unk0C;
};

struct ArraySize_cfba80
{
    ArraySize_cfba80();  // external callee: 0xce0970

    std::uint32_t size00;
    std::uint32_t unk04;
};

struct EventArray_cfba80 : public ArrayAlloc_cfba80, public ArraySize_cfba80
{
    EventArray_cfba80() {}
    ~EventArray_cfba80();  // external callee: 0xcfbdf0
};

struct EventSource_cfba80
{
    EventSource_cfba80()
        : sinks00()
        , pendingRegisters18()
        , pendingUnregisters30()
        , lockThread48(0)
        , lockCount4C(0)
        , notifying50(false)
    {
    }

    ~EventSource_cfba80();  // external callee: 0xcfbe50

    EventArray_cfba80 sinks00;
    EventArray_cfba80 pendingRegisters18;
    EventArray_cfba80 pendingUnregisters30;
    std::uint32_t     lockThread48;
    std::uint32_t     lockCount4C;
    bool              notifying50;
};

class BSGamepadDevice_cfba80 : public BSInputDevice_cfba80, public EventSource_cfba80
{
public:
    BSGamepadDevice_cfba80();  // compared: 0xcfba80
    ~BSGamepadDevice_cfba80() override;

    std::int32_t userIndexC8;
    bool         connectedCC;
    bool         listeningForInputCD;
};

void RegisterGamepad_d6efd0(BSGamepadDevice_cfba80* a_self, void* a_context);  // external callee: 0xd6efd0

static_assert(sizeof(ButtonMap_cfba80) == 0x30, "ButtonMap_cfba80 size");
static_assert(sizeof(NameMap_cfba80) == 0x30, "NameMap_cfba80 size");
static_assert(sizeof(BSInputDevice_cfba80) == 0x70, "BSInputDevice_cfba80 size");
static_assert(sizeof(EventArray_cfba80) == 0x18, "EventArray_cfba80 size");
static_assert(sizeof(EventSource_cfba80) == 0x58, "EventSource_cfba80 size");
static_assert(offsetof(BSGamepadDevice_cfba80, userIndexC8) == 0xC8, "BSGamepadDevice_cfba80::userIndexC8 offset");
static_assert(offsetof(BSGamepadDevice_cfba80, connectedCC) == 0xCC, "BSGamepadDevice_cfba80::connectedCC offset");
static_assert(offsetof(BSGamepadDevice_cfba80, listeningForInputCD) == 0xCD, "BSGamepadDevice_cfba80::listeningForInputCD offset");
