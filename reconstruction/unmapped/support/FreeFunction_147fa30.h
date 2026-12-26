// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function147fa30, Pair16_147fa30, Target_147fa30, Holder_147fa30, Factory_147fa30, Base00_147fa30, Base18_147fa30, Buffer_147fa30, Sub10A8_147fa30, Obj_147fa30, g_alloc_147fa30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

extern void* (*g_alloc_147fa30)(std::size_t a_size);  // 0x3356368

struct Pair16_147fa30
{
    std::uint64_t first;   // 00
    std::uint64_t second;  // 08
};
static_assert(sizeof(Pair16_147fa30) == 0x10, "Pair16_147fa30 size");

struct Target_147fa30
{
    // Records the listener identifier on the target.
    void SetId(std::uint64_t a_id) { id78 = a_id; }

    std::uint8_t  unk00[0x78];  // 00
    std::uint64_t id78;         // 78
};
static_assert(offsetof(Target_147fa30, id78) == 0x78, "Target_147fa30::id78 offset");

struct Holder_147fa30
{
    ~Holder_147fa30();  // 0x1461b90

    Target_147fa30* data;             // 00
    void (*release)(void* a_block);   // 08
};
static_assert(sizeof(Holder_147fa30) == 0x10, "Holder_147fa30 size");

struct Factory_147fa30
{
    virtual void           Slot00();  // 00
    virtual void           Slot08();  // 08
    virtual void           Slot10();  // 10
    virtual Holder_147fa30 Create();  // 18
};

struct Base00_147fa30
{
    // Initializes the primary base fields to zero.
    Base00_147fa30() :
        unk08(0),
        unk10(0)
    {}

    virtual ~Base00_147fa30();  // 0x1382630

    std::uint64_t unk08;  // 08
    std::uint16_t unk10;  // 10
};
static_assert(sizeof(Base00_147fa30) == 0x18, "Base00_147fa30 size");

struct Base18_147fa30
{
    Base18_147fa30();           // 0x1390450
    virtual ~Base18_147fa30();  // 0x130a2b0

    std::uint64_t id;     // 08
    void*         unk10;  // 10
    void*         unk18;  // 18
    void*         unk20;  // 20
};
static_assert(sizeof(Base18_147fa30) == 0x28, "Base18_147fa30 size");
static_assert(offsetof(Base18_147fa30, id) == 0x08, "Base18_147fa30::id offset");

struct Buffer_147fa30
{
    // Initializes all buffer pointers to null.
    Buffer_147fa30() :
        begin(nullptr),
        end(nullptr),
        cap(nullptr),
        extra(nullptr)
    {}

    ~Buffer_147fa30();  // 0x1461830

    void* begin;  // 00
    void* end;    // 08
    void* cap;    // 10
    void* extra;  // 18
};
static_assert(sizeof(Buffer_147fa30) == 0x20, "Buffer_147fa30 size");

struct Sub10A8_147fa30
{
    Sub10A8_147fa30();  // 0x12ed570

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(Sub10A8_147fa30) == 0x28, "Sub10A8_147fa30 size");

struct Obj_147fa30 : public Base00_147fa30, public Base18_147fa30
{
    // Constructs the composite object and binds the created target to Base18_147fa30::id.
    Obj_147fa30(
        void*                a_p0,
        void*                a_p1,
        void*                a_p2,
        void*                a_p3,
        Pair16_147fa30       a_pair,
        const std::uint64_t& a_p5,
        Factory_147fa30*     a_factory) :
        field40(a_p0),
        field48(a_p1),
        field50(a_p2),
        field58(a_p3),
        pair60(a_pair),
        buf70(),
        field1090(a_p5),
        holder1098(a_factory->Create()),
        sub10A8(),
        field10D0(pair60.second)
    {
        holder1098.data->SetId(id);
    }

    ~Obj_147fa30() override;

    void*           field40;         // 0040
    void*           field48;         // 0048
    void*           field50;         // 0050
    void*           field58;         // 0058
    Pair16_147fa30  pair60;          // 0060
    Buffer_147fa30  buf70;           // 0070
    std::uint8_t    unk90[0x1000];   // 0090
    std::uint64_t   field1090;       // 1090
    Holder_147fa30  holder1098;      // 1098
    Sub10A8_147fa30 sub10A8;         // 10A8
    std::uint64_t   field10D0;       // 10D0
};
static_assert(offsetof(Obj_147fa30, field40) == 0x40, "Obj_147fa30::field40 offset");
static_assert(offsetof(Obj_147fa30, pair60) == 0x60, "Obj_147fa30::pair60 offset");
static_assert(offsetof(Obj_147fa30, buf70) == 0x70, "Obj_147fa30::buf70 offset");
static_assert(offsetof(Obj_147fa30, field1090) == 0x1090, "Obj_147fa30::field1090 offset");
static_assert(offsetof(Obj_147fa30, holder1098) == 0x1098, "Obj_147fa30::holder1098 offset");
static_assert(offsetof(Obj_147fa30, sub10A8) == 0x10A8, "Obj_147fa30::sub10A8 offset");
static_assert(offsetof(Obj_147fa30, field10D0) == 0x10D0, "Obj_147fa30::field10D0 offset");
static_assert(sizeof(Obj_147fa30) == 0x10D8, "Obj_147fa30 size");

Obj_147fa30* Function147fa30(
    void*                 a_p0,
    void*                 a_p1,
    void*                 a_p2,
    void*                 a_p3,
    const Pair16_147fa30& a_pair,
    const std::uint64_t&  a_p5,
    Factory_147fa30*      a_factory);  // compared: 0x147fa30
