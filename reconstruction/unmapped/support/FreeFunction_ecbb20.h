// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionecbb20, Stream_ecbb20, RefPtr_ecbb20, Inner_ecbb20, StreamWrapper_ecbb20, kRefStep_ecbb20, kRefMask_ecbb20, AddRef, Release, Assign, ptr, inner08, stream10, unk00, unk08, refCount, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, a_rhs, a_self, a_newStream: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

constexpr std::uint32_t kRefStep_ecbb20 = 0x1000u;
constexpr std::uint32_t kRefMask_ecbb20 = 0xFFFFF000u;

class Stream_ecbb20
{
public:
    virtual ~Stream_ecbb20();   // 00
    virtual void Slot01() = 0;  // 08
    virtual void Slot02() = 0;  // 10
    virtual void Slot03() = 0;  // 18
    virtual void Slot04() = 0;  // 20
    virtual void Slot05() = 0;  // 28

    void AddRef()
    {
        long current = refCount;
        long desired;
        do {
            desired = current;
            // Atomic compare-and-exchange to increment upper reference count bits.
            current = _InterlockedCompareExchange(
                &refCount,
                static_cast<long>(static_cast<std::uint32_t>(current) + kRefStep_ecbb20),
                desired);
        } while (current != desired);
    }

    void Release()
    {
        long          current = refCount;
        long          desired;
        std::uint32_t updated;
        do {
            desired = current;
            updated = static_cast<std::uint32_t>(current) - kRefStep_ecbb20;
            // Atomic compare-and-exchange to decrement upper reference count bits.
            current = _InterlockedCompareExchange(&refCount, static_cast<long>(updated), desired);
        } while (current != desired);
        if ((updated & kRefMask_ecbb20) == 0) {
            delete this;
        }
    }

    std::uint64_t unk08;     // 08
    long          refCount;  // 10
};
static_assert(offsetof(Stream_ecbb20, refCount) == 0x10, "Stream_ecbb20::refCount offset");

class RefPtr_ecbb20
{
public:
    RefPtr_ecbb20() : ptr(nullptr) {}

    ~RefPtr_ecbb20()
    {
        if (ptr != nullptr) {
            long          current = ptr->refCount;
            long          desired;
            std::uint32_t updated;
            do {
                desired = current;
                updated = static_cast<std::uint32_t>(current) - kRefStep_ecbb20;
                // Atomic compare-and-exchange to decrement upper reference count bits.
                current = _InterlockedCompareExchange(&ptr->refCount, static_cast<long>(updated), desired);
            } while (current != desired);
            if ((updated & kRefMask_ecbb20) == 0) {
                delete ptr;
            }
        }
    }

    void Assign(Stream_ecbb20* a_rhs)
    {
        if (a_rhs != ptr) {
            if (a_rhs != nullptr) {
                a_rhs->AddRef();
            }
            Stream_ecbb20* const old = ptr;
            ptr = a_rhs;
            if (old != nullptr) {
                long          current = old->refCount;
                long          desired;
                std::uint32_t updated;
                do {
                    desired = current;
                    updated = static_cast<std::uint32_t>(current) - kRefStep_ecbb20;
                    // Atomic compare-and-exchange to decrement upper reference count bits.
                    current = _InterlockedCompareExchange(&old->refCount, static_cast<long>(updated), desired);
                } while (current != desired);
                if ((updated & kRefMask_ecbb20) == 0) {
                    delete old;
                }
            }
        }
    }

    Stream_ecbb20* ptr;  // 00
};
static_assert(sizeof(RefPtr_ecbb20) == 0x08, "RefPtr_ecbb20 size");

class Inner_ecbb20
{
public:
    virtual ~Inner_ecbb20();             // 00
    virtual void          Slot01() = 0;  // 08
    virtual void          Slot02() = 0;  // 10
    virtual void          Slot03() = 0;  // 18
    virtual void          Slot04() = 0;  // 20
    virtual void          Slot05() = 0;  // 28
    virtual void          Slot06() = 0;  // 30
    virtual void          Slot07() = 0;  // 38
    virtual void          Slot08() = 0;  // 40
    virtual void          Slot09() = 0;  // 48
    virtual void          Slot0A() = 0;  // 50
    virtual std::uint32_t Slot0B() = 0;  // 58
};

struct StreamWrapper_ecbb20
{
    std::uint64_t unk00;     // 00
    Inner_ecbb20* inner08;   // 08
    RefPtr_ecbb20 stream10;  // 10
};
static_assert(offsetof(StreamWrapper_ecbb20, inner08) == 0x08, "StreamWrapper_ecbb20::inner08 offset");
static_assert(offsetof(StreamWrapper_ecbb20, stream10) == 0x10, "StreamWrapper_ecbb20::stream10 offset");

// Ensures the stream wrapper holds an active stream, atomically installing a_newStream if none is present.
std::uint32_t Functionecbb20(StreamWrapper_ecbb20* a_self, RefPtr_ecbb20* a_newStream);  // compared: 0xecbb20
