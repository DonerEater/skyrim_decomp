// Source exposure: mixed (CrashLogger PDB declarations; the contributor-owned pack with the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; declarations from CrashLogger PDB as labelled.
// SPDX-License-Identifier: CC0-1.0
// BSSystemUtility, BSSystemUtility::BSSystemUtility, BSSystemUtility::unk120, BSSystemUtility::unk121, BSTEventSink, BSTEventSource, BSTEventSource::sinks, BSTEventSource::pendingRegisters, BSTEventSource::pendingUnregisters, BSTEventSource::lock, BSTEventSource::notifying, BSSpinLock, BSTArray, BSGamepadEvent, BSSystemEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTArrayAllocator, BSTArrayAllocator::data, BSTArrayAllocator::capacity, BSTArraySize, BSTArraySize::size, BSTArraySize::unk04, BSSpinLock::owningThread, BSSpinLock::lockCount, BSSystemUtility::initString, BSSystemUtility::unkE0, BSSystemUtility::unkE8, BSSystemUtility::unkF0, BSSystemUtility::unkF8, BSSystemUtility::unk100, BSSystemUtility::unk108, BSSystemUtility::unk110, BSSystemUtility::unk114, BSSystemUtility::unk118, BSSystemUtility::lostFocus, BSSystemUtility::unk11D, BSSystemUtility::unk11E, BSSystemUtility::unk11F: GUESS(low)
// Event, T: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

struct BSGamepadEvent;
struct BSSystemEvent;

class BSTArrayAllocator
{
public:
    BSTArrayAllocator();   // callee at 0xce0cb0
    ~BSTArrayAllocator();  // callee at 0xce0f30

    void*         data;      // 00
    std::uint64_t capacity;  // 08
};
static_assert(sizeof(BSTArrayAllocator) == 0x10, "BSTArrayAllocator size");

class BSTArraySize
{
public:
    BSTArraySize();  // callee at 0xce0970

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(BSTArraySize) == 0x8, "BSTArraySize size");

template <class T>
class BSTArray : public BSTArrayAllocator, public BSTArraySize
{
public:
    ~BSTArray();  // callee at 0x1599700
};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

struct BSSpinLock
{
    std::uint32_t owningThread;  // 00
    std::uint32_t lockCount;     // 04
};
static_assert(sizeof(BSSpinLock) == 0x8, "BSSpinLock size");

template <class Event>
class __declspec(novtable) BSTEventSink
{
public:
    virtual ~BSTEventSink() = default;  // 00
};
static_assert(sizeof(BSTEventSink<BSGamepadEvent>) == 0x8, "BSTEventSink size");

template <class Event>
class BSTEventSource
{
public:
    // No sink is registered and nobody holds the lock.
    BSTEventSource()
        : lock{ 0, 0 }
        , notifying(false)
    {
    }

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(offsetof(BSTEventSource<BSSystemEvent>, lock) == 0x48, "BSTEventSource::lock offset");
static_assert(offsetof(BSTEventSource<BSSystemEvent>, notifying) == 0x50, "BSTEventSource::notifying offset");
static_assert(sizeof(BSTEventSource<BSSystemEvent>) == 0x58, "BSTEventSource size");

class BSSystemUtility
    : public BSTEventSink<BSGamepadEvent>
    , public BSTEventSource<BSSystemEvent>
{
public:
    // Initializes the bases, clears the 0x80-byte member and sets the initial state fields.
    BSSystemUtility();  // compared: 0x1599550
    ~BSSystemUtility() override;

    // A guess: a string of at most 0x7F characters; the constructor empties it.
    char          initString[0x80];  // 60
    std::uint64_t unkE0;        // E0
    std::uint64_t unkE8;        // E8
    std::uint64_t unkF0;        // F0
    std::uint64_t unkF8;        // F8
    std::uint64_t unk100;       // 100
    std::uint64_t unk108;       // 108
    std::uint32_t unk110;       // 110
    bool          unk114;       // 114
    std::uint32_t unk118;       // 118
    bool          lostFocus;    // 11C
    bool          unk11D;       // 11D
    bool          unk11E;       // 11E
    bool          unk11F;       // 11F
    std::uint8_t  unk120;       // 120
    bool          unk121;       // 121
};
static_assert(offsetof(BSSystemUtility, initString) == 0x60, "BSSystemUtility::initString offset");
static_assert(offsetof(BSSystemUtility, unkE0) == 0xE0, "BSSystemUtility::unkE0 offset");
static_assert(offsetof(BSSystemUtility, unk110) == 0x110, "BSSystemUtility::unk110 offset");
static_assert(offsetof(BSSystemUtility, unk114) == 0x114, "BSSystemUtility::unk114 offset");
static_assert(offsetof(BSSystemUtility, unk118) == 0x118, "BSSystemUtility::unk118 offset");
static_assert(offsetof(BSSystemUtility, lostFocus) == 0x11C, "BSSystemUtility::lostFocus offset");
static_assert(offsetof(BSSystemUtility, unk121) == 0x121, "BSSystemUtility::unk121 offset");
static_assert(sizeof(BSSystemUtility) == 0x128, "BSSystemUtility size");
