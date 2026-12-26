// Source exposure: mixed (the pinned image listing; the run-time type information of the pinned image; community headers (CommonLibSSE-NG); AddressLibraryDatabase names; CrashLogger PDB names; 2013 symbol map names; FO4 PDB names; the Fallout 3 sibling; the FO4 sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14018faf0.cpp:205 resembles BSTSingletonSDM::BSTSingletonSDM (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 resembles BSTSingletonSDM::~BSTSingletonSDM (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// InputEvent, HelpMessageManager: EXE_RTTI STANDIN; partial views, other headers declare their own
// HelpMessageManager::HelpMessageManager, HelpMessageManager::~HelpMessageManager: EXE_RTTI
// BSTEventSource, BSTEventSink, BSTArray, BSTSingletonSDM: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views, other headers declare their own
// BSTEventSink::~BSTEventSink, BSTEventSink::ProcessEvent, BSTArrayHeapAllocator::capacity, BSTArrayBase::size, BSTArray::~BSTArray, BSTSingletonSDM::BSTSingletonSDM, BSTSingletonSDM::~BSTSingletonSDM, HelpMessageManager::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSEventNotifyControl, BSTArrayHeapAllocator, BSTArrayBase: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views, other headers declare their own
// BSTArrayHeapAllocator::BSTArrayHeapAllocator, BSTArrayHeapAllocator::~BSTArrayHeapAllocator, BSTArrayBase::BSTArrayBase, BSTArrayBase::~BSTArrayBase, BSEventNotifyControl::kContinue: CRASHLOGGER_PDB(59818@2026.10.24)
// HelpMessageManager::Data: SYMBOLS(tesv-2013-map) STANDIN; partial views, other headers declare their own
// BSTArrayHeapAllocator::items, BSTSingletonSDM::Create, BSTSingletonSDM::g_instance, BSTSingletonSDM::g_storage, HelpMessageManager::Show, HelpMessageManager::unk08, HelpMessageManager::unk10, HelpMessageManager::unk28, HelpMessageManager::unk40: GUESS(low)
// a_event, a_source, context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "UIMessageQueue.h"
#include "bscore/AutoMemContext.h"

class InputEvent;

// What an event sink answers.
enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
};

template <class Event>
class BSTEventSource;

// Receives events of one type.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;
};

// The heap block of an engine array. The shared bscore/BSTArray.h has no constructors, which this unit calls.
class BSTArrayHeapAllocator
{
public:
    BSTArrayHeapAllocator();   // callee at 0xce0cb0
    ~BSTArrayHeapAllocator();  // callee at 0xce0f30

    void*         items;     // 00
    std::uint32_t capacity;  // 08
};

// The element count of an engine array.
class BSTArrayBase
{
public:
    BSTArrayBase();   // callee at 0xce0970
    ~BSTArrayBase();  // callee at 0xce0ca0

    std::uint32_t size;  // 00
};

// An engine array.
template <class T>
class BSTArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    ~BSTArray();
};
static_assert(sizeof(BSTArray<int>) == 0x18, "BSTArray size");

// Keeps the one instance of a class. The object is built in place, in storage that lives as long as the program.
template <class T>
class BSTSingletonSDM
{
public:
    BSTSingletonSDM() { g_instance = static_cast<T*>(this); }
    ~BSTSingletonSDM() { g_instance = nullptr; }

    static void Create()
    {
        if (!g_instance) {
            g_instance = new (g_storage) T();
        }
    }

private:
    static T*  g_instance;
    static char g_storage[];
};

// Shows the tutorial messages of the HUD. Guess from the name alone.
class HelpMessageManager :
    public BSTSingletonSDM<HelpMessageManager>,
    public BSTEventSink<InputEvent*>  // 00
{
public:
    class Data;

    HelpMessageManager() : unk40(-1) {}
    ~HelpMessageManager() override;

    BSEventNotifyControl ProcessEvent(InputEvent* const* a_event, BSTEventSource<InputEvent*>* a_source) override;

    static void Show();

    std::uint64_t           unk08;  // 08
    BSTArray<Data>          unk10;  // 10
    BSTArray<std::uint32_t> unk28;  // 28
    std::int32_t            unk40;  // 40
};
static_assert(sizeof(HelpMessageManager) == 0x48, "HelpMessageManager size");
static_assert(offsetof(HelpMessageManager, unk10) == 0x10, "HelpMessageManager::unk10 offset");
