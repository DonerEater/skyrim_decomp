// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function4339b0, Ref4339b0, AddRef, Release, Pointer4339b0, Name4339b0, Entry4339b0, Source4339b0, Holder4339b0, Target4339b0, Loader4339b0, g_loader4339b0, g_fallback4339b0, Slot0, DeleteThis, refs, Assign, value, Length, Find, Load, resource, holder: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

struct Ref4339b0
{
    virtual void Slot0();
    virtual void DeleteThis();

    void AddRef()
    {
        // Take a shared reference atomically.
        _InterlockedIncrement(&refs);
    }
    void Release()
    {
        // Delete on the last atomic release.
        const long count = _InterlockedDecrement(&refs);
        if (count == 0)
            DeleteThis();
    }

    long refs;
};

struct Pointer4339b0
{
    Pointer4339b0() : value(nullptr) {}
    ~Pointer4339b0()
    {
        if (value)
            value->Release();
    }
    void Assign(Ref4339b0* next)
    {
        Ref4339b0* const previous = value;
        if (previous != next) {
            if (next)
                next->AddRef();
            value = next;
            if (previous)
                previous->Release();
        }
    }

    Ref4339b0* value;
};

struct Name4339b0
{
    int Length() const;
    const char* data;
};

struct Entry4339b0
{
    std::uint64_t unk00;
    Name4339b0 name;
};

struct Source4339b0
{
    Entry4339b0* Find(int kind);
};

struct Holder4339b0
{
    std::uint8_t unk00[0xb0];
    Pointer4339b0 resource;
};

struct Target4339b0
{
    std::uint8_t unk00[0x78];
    Holder4339b0* holder;
};

struct Loader4339b0
{
    void Load(const char* path, Pointer4339b0& result, bool first, bool second);
};

extern Loader4339b0* g_loader4339b0;
extern Pointer4339b0 g_fallback4339b0;

// The first argument is not read; the source and target follow it.
void Function4339b0(void*, Source4339b0* source, Target4339b0* target);
