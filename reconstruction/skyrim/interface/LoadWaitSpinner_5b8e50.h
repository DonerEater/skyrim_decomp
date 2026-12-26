// Source exposure: mixed (the pinned image listing; community declarations and helper bodies; the executable's RTTI; CrashLogger PDB names; a sibling source; the sources of the included headers).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// LoadWaitSpinner, BSSystemEvent, BSGamerProfileEvent, BGSSaveLoadManagerEvent, BGSSaveLoadManager, BSTEventSource, BSSaveDataEvent, RaceSexMenuEvent::NameChangedEvent: EXE_RTTI
// sinks, pendingRegisters, pendingUnregisters, BSTEventSource::lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IMenu, UI_MESSAGE_RESULTS, BSTArray, BSSpinLock: from the included headers, labelled there
// LoadWaitSpinner::~LoadWaitSpinner, LoadWaitSpinner::ProcessMessage, a_message, root, unk60, fadeIn: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// UIMessage, menu, UI_MESSAGE_TYPE, kUpdate, kShow, kHide, IUIMessageData, IUIMessageData::~IUIMessageData, BSUIMessageData, BSUIMessageData::~BSUIMessageData, str, fixedStr, BSUIMessageData::Data, b, u, f, p, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// InterfaceStrings, loadWaitSpinner, UIMessage::type, BSTEventSource::AddEventSink, a_sink: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTAtomicValue, BSTAtomicValue::Get, Increment, Decrement, Value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141ca2a40.cpp:17 (BSTAtomicValue)
// LoadWaitSpinner::Function5b9170, LoadWaitSpinner::Function5b91b0, kSaveStarted, kSaveEnded, kListen, SpinnerUpdate: GUESS(low)
// g_interfaceStrings21a05c8, g_saveLoadManager3223e60, g_fadeInMethod18f51d0, g_fadeOutMethod18f51e0, unk*: GUESS(low)
// Adapted bodies: BSTAtomicValue::Get, from f4g_141ca2a40.cpp:17 (CC0-1.0), where Increment and Decrement are only declared.
// BSTEventSink: declared and labelled in the included headers
// BSUIMessageData::data, UIMessage::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bscore/BSTArray_3def40.h"
#include "../../bsscaleform/GFxValue_5b8e50.h"
#include "../../skyrim_shared/forms/TESForm_6b3a20.h"
#include "bscore/BSSpinLock.h"
#include "declarations/BSTEventSink.h"
#include "IMenu_5b8e50.h"

class BSSaveDataEvent;
class BSSystemEvent;
struct BGSSaveLoadManagerEvent;
struct BSGamerProfileEvent;

namespace RaceSexMenuEvent
{
    struct NameChangedEvent;
}

// A number that several threads change.
template <class T>
class BSTAtomicValue
{
public:
    // The number now.
    T Get() const { return Value; }

    // Adds one in a single step for all threads; returns the new number.
    T Increment() { return static_cast<T>(_InterlockedIncrement(reinterpret_cast<volatile long*>(&Value))); }

    // Takes one away in a single step for all threads; returns the new number.
    T Decrement() { return static_cast<T>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&Value))); }

    T Value;  // 00
};

enum class UI_MESSAGE_TYPE : std::uint32_t
{
    kUpdate = 0,
    kShow = 1,
    kHide = 3
};

class IUIMessageData
{
public:
    virtual ~IUIMessageData();  // 00

    std::uint64_t unk08;  // 08
};

class BSUIMessageData : public IUIMessageData
{
public:
    union Data
    {
        bool          b;
        std::uint32_t u;
        float         f;
        void*         p;
    };

    ~BSUIMessageData() override;  // 00

    void*         str;       // 10
    BSFixedString fixedStr;  // 18
    Data          data;      // 20
};
static_assert(sizeof(BSUIMessageData) == 0x28, "BSUIMessageData size");

// Partial view: a message to one menu.
class UIMessage
{
public:
    BSFixedString   menu;   // 00
    UI_MESSAGE_TYPE type;   // 08
    std::uint32_t   unk0C;  // 0C
    IUIMessageData* data;   // 10
};

template <class Event>
class BSTEventSource
{
public:
    void AddEventSink(BSTEventSink<Event>* a_sink);  // callee at 0x5b9680

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};

// Partial view: the bases of the save manager; its own members are left out.
class BGSSaveLoadManager :
    public BSTEventSink<BSSaveDataEvent>,                     // 00
    public BSTEventSink<RaceSexMenuEvent::NameChangedEvent>,  // 08
    public BSTEventSink<BSSystemEvent>,                       // 10
    public BSTEventSource<BGSSaveLoadManagerEvent>            // 18
{
};

// Partial view: the menu names.
class InterfaceStrings
{
public:
    std::uint64_t unk000[0x39];     // 000
    BSFixedString loadWaitSpinner;  // 1C8
};
static_assert(offsetof(InterfaceStrings, loadWaitSpinner) == 0x1C8, "InterfaceStrings::loadWaitSpinner offset");

class LoadWaitSpinner :
    public IMenu,                                 // 00
    public BSTEventSink<BSSystemEvent>,           // 30
    public BSTEventSink<BSGamerProfileEvent>,     // 38
    public BSTEventSink<BGSSaveLoadManagerEvent>  // 40
{
public:
    // What an update message asks for.
    enum SpinnerUpdate : std::uint32_t
    {
        kSaveStarted = 1,
        kSaveEnded = 2,
        kListen = 3
    };

    ~LoadWaitSpinner() override;                                       // 00
    UI_MESSAGE_RESULTS ProcessMessage(UIMessage* a_message) override;  // 04, as in the class table of the image; compared: 0x5b8e50; CrashLogger gives the address the name of another class

    void Function5b9170();  // callee at 0x5b9170; guess: counts one more user of the spinner
    void Function5b91b0();  // callee at 0x5b91b0; counts one user less and hides the menu after the last

    GFxValue                      root;    // 48
    BSTAtomicValue<std::uint32_t> unk60;   // 60; how many users want the spinner
    bool                          fadeIn;  // 64
};
static_assert(offsetof(LoadWaitSpinner, root) == 0x48, "LoadWaitSpinner::root offset");
static_assert(offsetof(LoadWaitSpinner, unk60) == 0x60, "LoadWaitSpinner::unk60 offset");
extern InterfaceStrings*   g_interfaceStrings21a05c8;   // data at 0x21a05c8
extern BGSSaveLoadManager* g_saveLoadManager3223e60;    // data at 0x3223e60
extern const char          g_fadeInMethod18f51d0[];     // rva: 0x18f51d0
extern const char          g_fadeOutMethod18f51e0[];    // rva: 0x18f51e0
