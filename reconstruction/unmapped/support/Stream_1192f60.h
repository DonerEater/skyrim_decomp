// Source exposure: mixed (this project's unit for 0x11931e0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// QueryResult_1192f60, Provider_1192f60, Handle_1192f60, Stream_1192f60: GUESS(low) STANDIN
// field00, field08, field10, field18, field20, field28, Vfn00, Vfn08, Vfn10, Query, out, provider, OpenHandle_1192f60, target, arg, sizeA, sizeB, sizeC, a_argument, handle, unk30, field38, info: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct QueryResult_1192f60 {
    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint64_t field28;
};

struct Provider_1192f60 {
    virtual void Vfn00() = 0;
    virtual void Vfn08() = 0;
    virtual void Vfn10() = 0;
    virtual void Query(QueryResult_1192f60* out) = 0;
};

struct Handle_1192f60 {
    Provider_1192f60* provider;
};

Handle_1192f60* OpenHandle_1192f60(
    std::uint64_t* target,
    void* arg,
    std::uint32_t sizeA,
    std::uint32_t sizeB,
    std::uint64_t sizeC);

class Stream_1192f60
{
public:
    explicit Stream_1192f60(void* a_argument);
    virtual ~Stream_1192f60();

    Handle_1192f60* handle = nullptr;  // 08
    std::uint64_t   field10 = 0;       // 10
    std::uint64_t   field18 = 0;       // 18
    std::uint64_t   field20 = 0;       // 20
    std::uint64_t   field28 = 0;       // 28
    std::uint64_t   unk30 = 0;         // 30
    std::uint64_t   field38;           // 38
};
