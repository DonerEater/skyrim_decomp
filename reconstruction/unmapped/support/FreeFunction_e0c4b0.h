// Source exposure: mixed (community declarations; the pinned image listing; names from the image's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StringDHcfcc30, StringDatacfcc30: declared and labelled in the included header
// GMemoryHeap: EXE_RTTI
// GMemoryHeap::Free: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functione0c4b0, LoadProcess_e0c4b0, Stream_e0c4b0, Name_e0c4b0, ReadString, AddName, target, mode, sprite, movie, otherStream, heap, g_heap3275ae0, position, dataSize, buffer, unk members and Slot members, Target_e0c4b0, Movie_e0c4b0, Sprite_e0c4b0, dataBits, frame, ownStream: GUESS(low); the function is in a table of tag loaders
#pragma once

#include "StringDHcfcc30.h"

#include <intrin.h>

#include <cstddef>
#include <cstdint>

class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Free(void* a_memory);  // 0C
};

extern GMemoryHeap* g_heap3275ae0;

// The merged string with the destructor that this function runs inline.
class Name_e0c4b0 : public StringDHcfcc30
{
public:
    explicit Name_e0c4b0(void* a_heap) : StringDHcfcc30(a_heap) {}
    ~Name_e0c4b0()
    {
        // The two low bits of the pointer are flags.
        StringDatacfcc30* data = reinterpret_cast<StringDatacfcc30*>(dataBits & ~static_cast<std::uintptr_t>(3));
        // Strings are shared between threads.
        if (_InterlockedExchangeAdd(&data->refCount, -1) == 1) {
            g_heap3275ae0->Free(data);
        }
    }
};

struct Target_e0c4b0
{
    std::uint64_t unk00[3];  // 00
    void*         frame;     // 18
};

class Movie_e0c4b0
{
public:
    virtual void Slot00();
    virtual void AddName(const Name_e0c4b0& a_name, void* a_frame);  // 01

    std::uint64_t unk08[6];  // 08
    void*         heap;      // 38
};
static_assert(offsetof(Movie_e0c4b0, heap) == 0x38, "Movie_e0c4b0::heap offset");

class Sprite_e0c4b0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void AddName(const Name_e0c4b0& a_name, void* a_frame);  // 0F
};

struct Stream_e0c4b0
{
    void ReadString(Name_e0c4b0* a_name);  // callee at 0xd795c0

    std::uint8_t  unk000[0x4C];   // 000
    std::uint32_t position;       // 04C
    std::uint32_t dataSize;       // 050
    std::uint64_t unk058;         // 058
    std::uint8_t* buffer;         // 060
    std::uint8_t  unk068[0x2E0];  // 068
};

struct LoadProcess_e0c4b0
{
    std::uint64_t  unk000[3];   // 000
    Target_e0c4b0* target;      // 018
    std::uint64_t  unk020[3];   // 020
    Movie_e0c4b0*  movie;       // 038
    std::uint64_t  unk040;      // 040
    Stream_e0c4b0  ownStream;   // 048
    std::uint32_t  mode;        // 390; 1 while a sprite is read
    Sprite_e0c4b0* sprite;      // 398
    std::uint64_t  unk3A0[9];   // 3A0
    Stream_e0c4b0* otherStream; // 3E8
};
static_assert(offsetof(LoadProcess_e0c4b0, mode) == 0x390, "LoadProcess_e0c4b0::mode offset");
static_assert(offsetof(LoadProcess_e0c4b0, otherStream) == 0x3E8, "LoadProcess_e0c4b0::otherStream offset");

void Functione0c4b0(LoadProcess_e0c4b0* a_process);  // compared: 0xe0c4b0
