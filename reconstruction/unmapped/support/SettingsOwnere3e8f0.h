// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HeapInterfacee3e8f0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Alloc, Unk_0B, Unk_0C, Unk_0D, Unk_0E, HeapOf, g_heape3e8f0: GUESS(low) STANDIN; the merged views of this heap, such as thirdparty/scaleform/Array118f6a0_118f6a0.h, end before slot 0F and give slot 0A no arguments
// RefCountRoote3e8f0, RefCountBasee3e8f0: GUESS(low) STANDIN
// GRefCountNTSImpl::Release: CRASHLOGGER_PDB(59818@2026.10.24)
// GRefCountImplCore::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared volatile there
// Settingse3e8f0, SettingsOwnere3e8f0, GetSettings, EnsureSettings, found, EmptyPointere3e8f0, pointer, OwnedPointere3e8f0, object: GUESS(low) STANDIN
// unk00, unk08, unk0C, unk10, unk18, unk20, unk24, unk28, unk38, unk60, unk68, unk74, unk78, unk7A, unk7C, unk80, heap, settings, firstText, secondText, colour, kOpaqueBlack: GUESS(low)
// a_size, a_options, a_address, a_heap: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "StringDHcfcc30.h"

// A heap, down to the two slots used here.
class HeapInterfacee3e8f0
{
public:
    virtual void                 Unk_00();                                             // 00
    virtual void                 Unk_01();                                             // 01
    virtual void                 Unk_02();                                             // 02
    virtual void                 Unk_03();                                             // 03
    virtual void                 Unk_04();                                             // 04
    virtual void                 Unk_05();                                             // 05
    virtual void                 Unk_06();                                             // 06
    virtual void                 Unk_07();                                             // 07
    virtual void                 Unk_08();                                             // 08
    virtual void                 Unk_09();                                             // 09
    virtual void*                Alloc(std::size_t a_size, const void* a_options);     // 0A
    virtual void                 Unk_0B();                                             // 0B
    virtual void                 Unk_0C();                                             // 0C
    virtual void                 Unk_0D();                                             // 0D
    virtual void                 Unk_0E();                                             // 0E
    virtual HeapInterfacee3e8f0* HeapOf(const void* a_address);                        // 0F; the heap a block came from
};

extern HeapInterfacee3e8f0* g_heape3e8f0;  // data at 0x3275ae0

// Starts with the one reference its creator holds.
class RefCountRoote3e8f0
{
public:
    RefCountRoote3e8f0() : _refCount(1) {}
    virtual ~RefCountRoote3e8f0();

    // volatile: declared so in the community GRefCountImplCore
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};

class RefCountBasee3e8f0 : public RefCountRoote3e8f0
{
public:
    void Release();  // callee at 0xcf3270
};

// A pointer that starts empty.
class EmptyPointere3e8f0
{
public:
    EmptyPointere3e8f0() : pointer(nullptr) {}

    void* pointer;  // 00
};

// A set of values with two strings and a colour, black at first.
class Settingse3e8f0 : public RefCountBasee3e8f0
{
public:
    explicit Settingse3e8f0(HeapInterfacee3e8f0* a_heap) :
        unk20(100),
        unk24(100),
        unk28(1),
        heap(a_heap),
        unk38(1),
        firstText(a_heap),
        secondText(a_heap),
        colour(kOpaqueBlack),
        unk74(0),
        unk78(false),
        unk7A(0),
        unk80(false)
    {}
    ~Settingse3e8f0() override;

    // noexcept: the allocation may give null, and the caller then builds nothing.
    static void* operator new(std::size_t a_size, HeapInterfacee3e8f0* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }

private:
    static constexpr std::uint32_t kOpaqueBlack = 0xFF000000;

    EmptyPointere3e8f0   unk10;       // 10
    EmptyPointere3e8f0   unk18;       // 18
    std::uint32_t        unk20;       // 20
    std::uint32_t        unk24;       // 24
    std::uint32_t        unk28;       // 28
    HeapInterfacee3e8f0* heap;        // 30
    std::uint32_t        unk38;       // 38
    StringDHcfcc30       firstText;   // 40
    StringDHcfcc30       secondText;  // 50
    EmptyPointere3e8f0   unk60;       // 60
    EmptyPointere3e8f0   unk68;       // 68
    std::uint32_t        colour;      // 70
    std::uint32_t        unk74;       // 74
    bool                 unk78;       // 78
    std::uint16_t        unk7A;       // 7A
    std::uint32_t        unk7C;       // 7C; not set at first
    bool                 unk80;       // 80
};
static_assert(sizeof(Settingse3e8f0) == 0x88, "the size this image allocates");

// A counted pointer to an object. A new object starts with one reference, which the pointer takes over.
template <class T>
class OwnedPointere3e8f0
{
public:
    // Gives up the object it holds, if any.
    void Release()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// Makes its settings when they are first asked for.
class SettingsOwnere3e8f0
{
public:
    Settingse3e8f0* GetSettings();

    // The settings, made on the heap this object came from when there are none yet.
    Settingse3e8f0* EnsureSettings()
    {
        Settingse3e8f0* found = settings.object;
        if (!found) {
            HeapInterfacee3e8f0* heap = g_heape3e8f0->HeapOf(this);
            found = new (heap) Settingse3e8f0(heap);
            settings.Release();
            settings.object = found;
        }
        return found;
    }

private:
    void*                              unk00;     // 00
    void*                              unk08;     // 08
    OwnedPointere3e8f0<Settingse3e8f0> settings;  // 10
};
