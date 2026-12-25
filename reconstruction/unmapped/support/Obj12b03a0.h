// Source exposure: mixed (the pinned image listing; the executable's run-time type information; the matched 0x1284590).
// Code origin: the callable and the holder are those of the matched 0x1284590 (unmapped/support/Obj1284590) under placeholder names; the payload is written from the pinned image listing of its move constructor.
// SPDX-License-Identifier: CC0-1.0
// Obj12b03a0, Base12b03a0, Callable12b03a0, Holder12b03a0, Inner12b03a0, Payload12b03a0, Function12b03a0, MoveInto, Reset, Slot00, Slot01, Slot02, data, release, Release, holder, buffer, callable, payload, flag, a_other, Release12b03a0: GUESS(low) STANDIN; original owner is unknown
// DocumentResults12b03a0, AcceptDocumentsStatus12b03a0: GUESS(low) STANDIN EXE_RTTI; the vector of bnet::Legal::DocumentResult and the bnet::Legal::AcceptDocumentsStatus in the type arguments of the table
// DocumentStatus12b03a0, documents, requestId, response, result, status, info, service, unk428, unk430: GUESS(low); the fields are what 0x12ab7b0 and 0x12abbe0 move
// bnet::HttpResponseInfo, bnet::UniquePtr: declared and labelled in the included headers
#pragma once
#include <cstddef>
#include <cstdint>
#include <utility>
#include "Allocator3356368.h"
#include "Callback.h"

// A pointer and the function that releases it; destroying it releases.
class Holder12b03a0
{
public:
    using Release = void (*)(void*);

    Holder12b03a0() :
        data(nullptr),
        release(nullptr)
    {}

    Holder12b03a0(void* a_data, Release a_release) :
        data(a_data),
        release(a_release)
    {}

    Holder12b03a0(Holder12b03a0&& a_other)
    {
        release = a_other.release;
        a_other.release = nullptr;
        data = a_other.data;
        a_other.data = nullptr;
    }

    ~Holder12b03a0() { Reset(); }

    // noexcept: in the matched 0x1284590 it is declared as on the matched holder
    // assignment 0x1282540 (unmapped/support/Obj1282540.h); not separately established for this instance.
    Holder12b03a0& operator=(Holder12b03a0&& a_other) noexcept;  // declared only; a callee

    // noexcept: in the matched 0x1284590 the target's exception data has a terminate state covering the
    // release call; not separately established for this instance.
    // Reset leaves `release` set: if it is set, destroying the holder afterwards calls it once more,
    // with nullptr.
    void Reset() noexcept
    {
        if (release) {
            release(data);
        }
        data = nullptr;
    }

    void*   data;     // 00
    Release release;  // 08
};

// The object a callable keeps in its own buffer; it can move itself into another buffer.
class Inner12b03a0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual Holder12b03a0 MoveInto(void* a_buffer, std::size_t a_size);  // slot 3
};

// A callable that keeps a small target in its buffer and a larger one on the heap.
class Callable12b03a0
{
public:
    // noexcept: in the matched 0x1284590 the target's exception data has no unwind state for the holder
    // while this runs; not separately established for this instance.
    Callable12b03a0(Callable12b03a0&& a_other) noexcept { *this = std::move(a_other); }

    // noexcept: in the matched 0x1284590 the target's exception data has a terminate state covering the
    // virtual move and the holder assignment; not separately established for this instance.
    Callable12b03a0& operator=(Callable12b03a0&& a_other) noexcept
    {
        if (this != &a_other) {
            if (a_other.holder.data != nullptr && a_other.holder.data == a_other.buffer) {
                holder = static_cast<Inner12b03a0*>(a_other.holder.data)->MoveInto(buffer, sizeof(buffer));
                // In this code, if the other holder has a release function, moved.Reset() calls it with the
                // other's target and destroying `moved` calls it a second time, with nullptr. The matched
                // 0x1284590 has the same form. Whether the release function accepts nullptr is not known.
                Holder12b03a0 moved(static_cast<Holder12b03a0&&>(a_other.holder));
                moved.Reset();
            } else {
                holder = static_cast<Holder12b03a0&&>(a_other.holder);
            }
        }
        return *this;
    }

    Holder12b03a0 holder;        // 00
    std::uint8_t buffer[0x60];  // 10
};
static_assert(sizeof(Callable12b03a0) == 0x70, "Callable12b03a0 size");

class DocumentResults12b03a0;

// What is known about the HTTP reply for one entry.
struct DocumentStatus12b03a0
{
    bnet::HttpResponseInfo info;    // 000
    bool                   unk428;  // 428
    std::uint64_t          unk430;  // 430
};
static_assert(sizeof(DocumentStatus12b03a0) == 0x438, "DocumentStatus12b03a0 size");

// What is known about the HTTP replies behind the result: six entries and one for the whole.
struct AcceptDocumentsStatus12b03a0
{
    DocumentStatus12b03a0 documents[6];  // 0000
    bnet::HttpResponseInfo info;             // 1950
};
static_assert(offsetof(AcceptDocumentsStatus12b03a0, info) == 0x1950, "AcceptDocumentsStatus12b03a0::info offset");
static_assert(sizeof(AcceptDocumentsStatus12b03a0) == 0x1D78, "AcceptDocumentsStatus12b03a0 size");

// The parameters the callback will be called with: the results and what is known about their HTTP replies.
class Payload12b03a0
{
public:
    // noexcept: in the matched 0x1284590 the target's exception data has no unwind state for the moved
    // callable while this runs; not separately established for this instance.
    Payload12b03a0(Payload12b03a0&& a_other) noexcept;  // callee at 0x12ab7b0

    std::uint64_t requestId;                          // 0000
    bnet::UniquePtr<DocumentResults12b03a0> response;  // 0008
    std::uint64_t result;                             // 0018
    AcceptDocumentsStatus12b03a0 status;               // 0020
    Service_12e8b90* service;                         // 1D98
};
static_assert(offsetof(Payload12b03a0, response) == 0x8, "Payload12b03a0::response offset");
static_assert(offsetof(Payload12b03a0, status) == 0x20, "Payload12b03a0::status offset");
static_assert(offsetof(Payload12b03a0, service) == 0x1D98, "Payload12b03a0::service offset");
static_assert(sizeof(Payload12b03a0) == 7584, "payload size");

class Base12b03a0
{
public:
    Base12b03a0(Base12b03a0&&) = default;

    virtual void Slot00();

    Callable12b03a0 callable;  // 008
    Payload12b03a0 payload;    // 078
    bool flag;             // 1E18
};

static_assert(offsetof(Base12b03a0, payload) == 0x78, "Base12b03a0::payload offset");
static_assert(offsetof(Base12b03a0, flag) == 0x1e18, "Base12b03a0::flag offset");

// Declared only: returned with the clone as its release function; what it does is not shown here.
void Release12b03a0(void* a_object);

class Obj12b03a0 : public Base12b03a0
{
public:
    Obj12b03a0(Obj12b03a0&&) = default;

    void Slot00() override;

    Holder12b03a0 Function12b03a0();
};
static_assert(sizeof(Obj12b03a0) == 0x1e20, "Obj12b03a0 size");
