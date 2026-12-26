// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownerbe99d0, Ownerbe99d0::Ownerbe99d0, Partbe99d0, Sourcebe99d0, Tablebe99d0, a_kind, a_source, a_sink, a_target, a_second, a_flag, a_context, a_capacity, unk00, unk08, unk10, count, part, table, kind, sink, target, second, g_defaultSink20c5d20, context, isActive, flag: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct Sourcebe99d0
{
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t count;        // 18
};
static_assert(offsetof(Sourcebe99d0, count) == 0x18, "Sourcebe99d0::count offset");

// Is made from the source and has to be cleaned up.
class Partbe99d0
{
public:
    explicit Partbe99d0(const Sourcebe99d0* a_source);  // callee at 0xbea660
    ~Partbe99d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Partbe99d0) == 0x18, "Partbe99d0 size");

// An array with room for a number of pointers.
class Tablebe99d0
{
public:
    explicit Tablebe99d0(std::uint32_t a_capacity);  // callee at 0xbead90
    ~Tablebe99d0();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Tablebe99d0) == 0x18, "Tablebe99d0 size");

extern const void* const g_defaultSink20c5d20;  // data at 0x20c5d20

class Ownerbe99d0
{
public:
    // Uses the given sink.
    Ownerbe99d0(std::uint32_t a_kind, const Sourcebe99d0* a_source, const void* a_sink, bool a_flag, void* a_context);  // compared: 0xbe99d0
    // Uses the default sink with two targets.
    Ownerbe99d0(std::uint32_t a_kind, const Sourcebe99d0* a_source, void* a_target, void* a_second, bool a_flag, void* a_context);  // compared: 0xbe9a70

    std::uint32_t unk00;     // 00
    Partbe99d0    part;      // 08
    Tablebe99d0   table;     // 20
    std::uint32_t kind;      // 38
    const void*   sink;      // 40
    void*         target;    // 48
    void*         second;    // 50
    void*         context;   // 58
    bool          isActive;  // 60
    bool          flag;      // 61
};
static_assert(offsetof(Ownerbe99d0, part) == 0x08, "Ownerbe99d0::part offset");
static_assert(offsetof(Ownerbe99d0, table) == 0x20, "Ownerbe99d0::table offset");
static_assert(offsetof(Ownerbe99d0, sink) == 0x40, "Ownerbe99d0::sink offset");
static_assert(offsetof(Ownerbe99d0, target) == 0x48, "Ownerbe99d0::target offset");
static_assert(offsetof(Ownerbe99d0, flag) == 0x61, "Ownerbe99d0::flag offset");
