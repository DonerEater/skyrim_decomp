// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the 2013 map's symbol names; the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Setting, INISettingCollection, RemoveSetting, InsertSetting, Setting::data, Setting::name, a_setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkReferencedObject: CRASHLOGGER_PDB(59818@2026.10.24)
// removeReference: SYMBOLS(tesv-2013-map)
// HeldObject_10a1b10, MemoryHeap_10a1b10, MemoryRouter_10a1b10, PhysicsSingleton10a1a60, CreateINISettingCollection, g_singleton326fb78, g_routerTlsSlot325a844, blockAlloc, blockFree, heap, setting, count, held, shared, kMemoryContext, unk00, CollectedSetting_10a1b10, SingletonBase_10a1b10, a_object, a_block, a_size, router: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

class Setting;

// The collection of the settings in the INI file; the table is partial.
class INISettingCollection
{
public:
    virtual ~INISettingCollection();                // 00
    virtual void InsertSetting(Setting* a_setting);  // 01
    virtual void RemoveSetting(Setting* a_setting);  // 02
};

INISettingCollection* CreateINISettingCollection();  // callee at 0x19d780

// A named value that a settings file can change.
class Setting
{
public:
    virtual ~Setting();  // callee at 0xfc2320

    std::uint64_t data;  // 08
    const char*   name;  // 10
};
static_assert(sizeof(Setting) == 0x18, "Setting size");

// A setting that leaves its collection when it is destroyed. The merged bsmain/SettingT.h only declares that destructor.
class CollectedSetting_10a1b10 : public Setting
{
public:
    ~CollectedSetting_10a1b10() override { CreateINISettingCollection()->RemoveSetting(this); }
};

// The heap of the physics library; the table is partial.
class MemoryHeap_10a1b10
{
public:
    virtual ~MemoryHeap_10a1b10();                                  // 00
    virtual void* blockAlloc(std::int32_t a_size);                  // 01
    virtual void  blockFree(void* a_block, std::int32_t a_size);    // 02
};

// What each thread knows about the memory of the physics library.
struct MemoryRouter_10a1b10
{
    std::uint64_t       unk00[11];  // 00
    MemoryHeap_10a1b10* heap;       // 58
};
static_assert(offsetof(MemoryRouter_10a1b10, heap) == 0x58, "MemoryRouter_10a1b10 heap offset");

extern std::uint32_t g_routerTlsSlot325a844;  // data at 0x325a844

// An object of the physics library of 0x420 bytes; what it is, is unknown.
class HeldObject_10a1b10
{
public:
    HeldObject_10a1b10();
    ~HeldObject_10a1b10();  // callee at 0xbf86f0

    // Gives the block back to the heap of this thread.
    static void operator delete(void* a_object, std::size_t a_size)
    {
        MemoryRouter_10a1b10* const router = static_cast<MemoryRouter_10a1b10*>(TlsGetValue(g_routerTlsSlot325a844));
        router->heap->blockFree(a_object, static_cast<std::int32_t>(a_size));
    }

    std::uint64_t unk00[0x84];  // 000
};
static_assert(sizeof(HeldObject_10a1b10) == 0x420, "HeldObject_10a1b10 size");

class hkReferencedObject
{
public:
    void removeReference() const;  // callee at 0xaa2770
};

class PhysicsSingleton10a1a60;

extern PhysicsSingleton10a1a60* g_singleton326fb78;  // data at 0x326fb78

// Forgets the only object of the class when it is destroyed.
class SingletonBase_10a1b10
{
public:
    ~SingletonBase_10a1b10() { g_singleton326fb78 = nullptr; }
};

// An object the physics start builds once. It has a setting of its own and two objects of the physics library.
class PhysicsSingleton10a1a60 : public SingletonBase_10a1b10
{
public:
    static constexpr std::uint32_t kMemoryContext = 0x2F;

    ~PhysicsSingleton10a1a60();  // compared: 0x10a1b10

    std::uint64_t             unk00;    // 00
    CollectedSetting_10a1b10  setting;  // 08
    std::uint32_t             count;    // 20
    HeldObject_10a1b10*       held;     // 28
    const hkReferencedObject* shared;   // 30
};
static_assert(offsetof(PhysicsSingleton10a1a60, setting) == 0x08, "PhysicsSingleton10a1a60 setting offset");
static_assert(offsetof(PhysicsSingleton10a1a60, shared) == 0x30, "PhysicsSingleton10a1a60 shared offset");
