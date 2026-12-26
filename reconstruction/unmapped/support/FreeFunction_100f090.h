// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Desc_100f090, Mapped_100f090, Unmap_100f090, Entry_100f090, Table_100f090, Sink_100f090, MapRegion_100f090, g_ctx_100f090, g_dev_100f090, g_table_100f090, Function100f090: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Stride descriptor holding a divisor at 0x00 and byte stride at 0x18.
struct Desc_100f090
{
    std::uint64_t divisor00;
    std::uint8_t unk08[0x10];
    std::uint64_t stride18;
};
static_assert(offsetof(Desc_100f090, divisor00) == 0x00, "Desc_100f090::divisor00 offset");
static_assert(offsetof(Desc_100f090, stride18) == 0x18, "Desc_100f090::stride18 offset");

struct Mapped_100f090;

/// Unmaps a Mapped_100f090 region on scope exit.
extern void Unmap_100f090(Mapped_100f090* mapped);

/// Scoped mapped buffer holding byte length at 0x08, descriptor pointer at 0x48, and data pointer at 0x50.
struct Mapped_100f090
{
    Mapped_100f090()
        : unk00(nullptr)
        , size08(0u)
        , desc48(nullptr)
        , data50(nullptr)
    {
    }

    ~Mapped_100f090()
    {
        Unmap_100f090(this);
    }

    void* unk00;
    std::uint64_t size08;
    std::uint8_t unk10[0x38];
    Desc_100f090* desc48;
    std::uint8_t* data50;
    std::uint8_t unk58[0x08];
};
static_assert(offsetof(Mapped_100f090, size08) == 0x08, "Mapped_100f090::size08 offset");
static_assert(offsetof(Mapped_100f090, desc48) == 0x48, "Mapped_100f090::desc48 offset");
static_assert(offsetof(Mapped_100f090, data50) == 0x50, "Mapped_100f090::data50 offset");
static_assert(sizeof(Mapped_100f090) == 0x60, "Mapped_100f090 size");

/// 48-byte entry in Table_100f090 carrying a resource handle pointer at offset 0x00.
struct Entry_100f090
{
    void* resource00;
    std::uint8_t unk08[0x28];
};
static_assert(sizeof(Entry_100f090) == 0x30, "Entry_100f090 size");

/// Global table storing an array of Entry_100f090 records starting at offset 0xA48.
struct Table_100f090
{
    std::uint8_t unk00[0xA48];
    Entry_100f090 entriesA48[1];
};
static_assert(offsetof(Table_100f090, entriesA48) == 0xA48, "Table_100f090::entriesA48 offset");

/// Callback sink accumulating return counts at offset 0x08 via the function pointer at offset 0x18.
struct Sink_100f090
{
    std::uint8_t unk00[0x08];
    std::uint32_t total08;
    std::uint8_t unk0C[0x0C];
    std::uint32_t (*callback18)(Sink_100f090* self, std::uint8_t* chunk, std::uint32_t limit, std::uint32_t* count, std::uint32_t flag);
};
static_assert(offsetof(Sink_100f090, total08) == 0x08, "Sink_100f090::total08 offset");
static_assert(offsetof(Sink_100f090, callback18) == 0x18, "Sink_100f090::callback18 offset");

extern void* g_ctx_100f090;
extern void* g_dev_100f090;
extern Table_100f090* g_table_100f090;

/// Maps resource into outMapped using ctx and dev.
extern void MapRegion_100f090(void* ctx, void* dev, void* resource, Mapped_100f090* outMapped);

/// Maps the indexed resource entry and feeds fixed-stride slices to sink->callback18, summing its return values into sink->total08.
void Function100f090(void* unused, std::uint32_t index, Sink_100f090* sink);  // compared: 0x100f090
