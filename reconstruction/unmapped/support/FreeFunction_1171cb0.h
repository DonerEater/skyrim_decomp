// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1171cb0: GUESS(low)
#pragma once

#include "../../leaves/ScopedCtx_147420.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class GlobalHeap_1171cb0
{
public:
    virtual void  Slot00() = 0;                                    // 00
    virtual void  Slot01() = 0;                                    // 08
    virtual void  Slot02() = 0;                                    // 10
    virtual void  Slot03() = 0;                                    // 18
    virtual void  Slot04() = 0;                                    // 20
    virtual void  Slot05() = 0;                                    // 28
    virtual void  Slot06() = 0;                                    // 30
    virtual void  Slot07() = 0;                                    // 38
    virtual void  Slot08() = 0;                                    // 40
    virtual void  Slot09() = 0;                                    // 48
    virtual void* Alloc(std::size_t a_size, void* a_info) = 0;     // 50
    virtual void  Slot0B() = 0;                                    // 58
    virtual void  Free(void* a_ptr) = 0;                           // 60
};

extern GlobalHeap_1171cb0* g_globalHeap_1171cb0;  // global at 0x3275ae0
extern const char          g_fontName_1a9acb0[];
extern float               g_fontSize_20d2ff8;

struct StringData_1171cb0
{
    std::uint64_t size00;     // 00
    long          refCount08; // 08
};
static_assert(offsetof(StringData_1171cb0, refCount08) == 0x08, "StringData_1171cb0::refCount08 offset");

struct String_1171cb0
{
    // Releases the shared string data block when the atomic reference count reaches zero.
    inline ~String_1171cb0()
    {
        StringData_1171cb0* const block = reinterpret_cast<StringData_1171cb0*>(
            data00 & ~static_cast<std::uintptr_t>(3));
        // Decrement shared string reference count atomically across threads.
        if (_InterlockedExchangeAdd(&block->refCount08, -1) == 1) {
            g_globalHeap_1171cb0->Free(block);
        }
    }

    String_1171cb0& operator=(const char* a_text);  // callee at 0xcfd440

    std::uintptr_t data00;  // 00
};

struct Style_1171cb0
{
    Style_1171cb0();  // callee at 0x1180760

    std::uint32_t  color00;     // 00
    std::uint32_t  unk04;       // 04
    std::uint32_t  unk08;       // 08
    std::uint32_t  unk0C;       // 0C
    float          fontSize10;  // 10
    String_1171cb0 fontName18;  // 18
    std::uint8_t   flag20;      // 20
    std::uint8_t   flag21;      // 21
    std::uint8_t   flag22;      // 22
    std::uint32_t  bounds24[4]; // 24
};
static_assert(offsetof(Style_1171cb0, unk04) == 0x04, "Style_1171cb0::unk04 offset");
static_assert(offsetof(Style_1171cb0, unk0C) == 0x0C, "Style_1171cb0::unk0C offset");
static_assert(offsetof(Style_1171cb0, fontSize10) == 0x10, "Style_1171cb0::fontSize10 offset");
static_assert(offsetof(Style_1171cb0, fontName18) == 0x18, "Style_1171cb0::fontName18 offset");
static_assert(offsetof(Style_1171cb0, flag21) == 0x21, "Style_1171cb0::flag21 offset");

struct RefBase_1171cb0
{
    virtual ~RefBase_1171cb0();  // 00

    void Release();  // callee at 0xcf3270

    std::uint32_t refCount08;  // 08
};
static_assert(sizeof(RefBase_1171cb0) == 0x10, "RefBase_1171cb0 size");

struct SubObj_1171cb0
{
    virtual void Slot00();                        // 00
    virtual void Slot01();                        // 08
    virtual void Slot02(int a_mode, void* a_arg); // 10

    // Registers a render config object on state slot 1.
    inline void SetRenderConfig(void* a_config)
    {
        Slot02(1, a_config);
    }
};

struct TextField_1171cb0
    : RefBase_1171cb0
    , SubObj_1171cb0
{
    // Allocates a text field instance from the global Scaleform heap.
    static void* operator new(std::size_t a_size)
    {
        return g_globalHeap_1171cb0->Alloc(a_size, nullptr);
    }

    // Frees a text field instance back to the global Scaleform heap.
    static void operator delete(void* a_ptr)
    {
        g_globalHeap_1171cb0->Free(a_ptr);
    }

    TextField_1171cb0(void* a_param, void* a_extra);  // callee at 0x117ff60

    void ApplyStyle(const Style_1171cb0* a_style);  // callee at 0x1183820

    std::uint64_t unk18[3];  // 18
};
static_assert(sizeof(TextField_1171cb0) == 0x30, "TextField_1171cb0 size");

struct Holder_1171cb0
{
    void* ptr00;  // 00
};

struct Owner_1171cb0
{
    std::uint64_t      unk00[2];     // 00
    Holder_1171cb0*    holder10;     // 10
    TextField_1171cb0* textField18;  // 18
};
static_assert(offsetof(Owner_1171cb0, holder10) == 0x10, "Owner_1171cb0::holder10 offset");
static_assert(offsetof(Owner_1171cb0, textField18) == 0x18, "Owner_1171cb0::textField18 offset");

void Function1171cb0(Owner_1171cb0* a_owner, void* a_param);  // compared: 0x1171cb0
