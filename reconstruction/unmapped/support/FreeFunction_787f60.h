// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function787f60, LookupForm787f60, Form787f60, HandleRefObject787f60, ActorPtr787f60, SubObj787f60, TESForm787f60, DeleteThis, IncRefCount, DecRefCount, formType, handleRef, subC0, refCount: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct SubObj787f60
{
    std::uint64_t unk00;  // 00
};

class HandleRefObject787f60
{
public:
    virtual ~HandleRefObject787f60();  // 00
    virtual void DeleteThis();         // 01

    // Increments the handle reference count atomically.
    void IncRefCount()
    {
        // atomic reference increment across threads
        _InterlockedIncrement(reinterpret_cast<volatile long*>(&refCount));
    }

    // Decrements the handle reference count and deletes when the count bits reach zero.
    void DecRefCount()
    {
        // atomic reference decrement across threads; low 10 bits hold count
        if ((_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(HandleRefObject787f60, refCount) == 0x08, "HandleRefObject787f60::refCount offset");

struct TESForm787f60
{
    virtual ~TESForm787f60();
    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x05];  // 1B
};
static_assert(offsetof(TESForm787f60, formType) == 0x1A, "TESForm787f60::formType offset");
static_assert(sizeof(TESForm787f60) == 0x20, "TESForm787f60 size");

struct Form787f60 : public TESForm787f60, public HandleRefObject787f60
{
    std::uint8_t unk30[0x90];  // 30
    SubObj787f60 subC0;        // C0
};
static_assert(offsetof(Form787f60, formType) == 0x1A, "Form787f60::formType offset");
static_assert(offsetof(Form787f60, subC0) == 0xC0, "Form787f60::subC0 offset");

class ActorPtr787f60
{
public:
    explicit ActorPtr787f60(Form787f60* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->IncRefCount();
        }
    }

    ~ActorPtr787f60()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    Form787f60* get() const { return ptr; }

private:
    Form787f60* ptr;  // 00
};

Form787f60* LookupForm787f60(std::uint32_t a_formID);  // external: 0x1e5860

SubObj787f60* Function787f60(void* a_self, std::uint32_t a_formID);  // compared: 0x787f60
