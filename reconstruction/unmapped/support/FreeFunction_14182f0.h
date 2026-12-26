// Source exposure: binary-analysis (the pinned image listing; merged CC0 headers).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function14182f0, ReleasePortEntry_1417720, Holder_14182f0, Result_14182f0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <new>

#include "PortEntry1417c50.h"

void ReleasePortEntry_1417720(void* a_ptr);  // callee at 0x1417720

struct Holder_14182f0
{
    using ReleaseFn = void (*)(void*);

    Holder_14182f0()
        : data(nullptr)
        , release(nullptr)
    {}

    Holder_14182f0(std::shared_ptr<PortEntry1417c50>&& a_entry)
        : data(new (gGlobalAllocFn(sizeof(std::shared_ptr<PortEntry1417c50>)))
                   std::shared_ptr<PortEntry1417c50>(std::move(a_entry)))
        , release(&ReleasePortEntry_1417720)
    {}

    Holder_14182f0(Holder_14182f0&& a_other)
        : data(a_other.data)
        , release(a_other.release)
    {
        a_other.data = nullptr;
        a_other.release = nullptr;
    }

    ~Holder_14182f0()
    {
        if (release != nullptr) {
            release(data);
        }
    }

    Holder_14182f0& operator=(Holder_14182f0&& a_other) noexcept;  // callee at 0x1417e00

    void*     data;
    ReleaseFn release;
};

struct Result_14182f0
{
    Result_14182f0()
        : holder00()
        , status10(0)
    {}

    Holder_14182f0 holder00;
    std::uint32_t  status10;
};

Result_14182f0 Function14182f0(
    std::shared_ptr<Peer1417c50> a_peer,
    const CounterRef1417c50&     a_counter,
    std::uint16_t                a_first,
    std::uint16_t                a_second,
    std::uint16_t                a_third);  // compared: 0x14182f0
