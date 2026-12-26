// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Callable1290df0, HeldCallable1290df0, end, callable, room, StartOptions1290df0, unk00, onError, onFinished, Start12fb810, a_options, Function1290df0: GUESS(low) STANDIN; original names are unknown
#pragma once

#include <cstddef>
#include <cstdint>

struct Callable1290df0;

// A callable of any kind that is kept in place, with the function that ends it.
class HeldCallable1290df0
{
public:
    ~HeldCallable1290df0()
    {
        if (end) {
            end(callable);
        }
        callable = nullptr;
    }

    Callable1290df0* callable;             // 00
    void (*end)(Callable1290df0*);         // 08
    alignas(16) unsigned char room[0x60];  // 10
};
static_assert(sizeof(HeldCallable1290df0) == 0x70, "HeldCallable1290df0 size");

// How the platform is to be started.
struct StartOptions1290df0
{
    std::uint64_t       unk00[2];    // 00
    HeldCallable1290df0 onError;     // 10, guess: what it is called for
    HeldCallable1290df0 onFinished;  // 80, guess: what it is called for
};
static_assert(offsetof(StartOptions1290df0, onFinished) == 0x80, "StartOptions1290df0::onFinished offset");

std::int32_t Start12fb810(const StartOptions1290df0& a_options);  // callee at 0x12fb810

std::int32_t Function1290df0(StartOptions1290df0 a_options);  // compared: 0x1290df0
