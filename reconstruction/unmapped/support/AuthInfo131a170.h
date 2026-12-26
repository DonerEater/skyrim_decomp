// Source exposure: mixed (type names in the pinned image; the pinned image listing; function boundaries from CrashLogger's PDB through the included NullCheckedLogForwarders.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// AuthInfo131a170: GUESS(low) STANDIN; the class that unmapped/support/SteamAuthInfo131b370.h shows as AuthInfo131b370, here with its constructor and its second text
// OwningPointer131a170, Clone, ptr, release: GUESS(low) STANDIN; as in unmapped/support/SteamAuthInfo131b370.h
// FilledText131a170, store, text, unk430, a_store, a_text: GUESS(low) STANDIN
// EmptyText139e8f0, NullCheckedLogForwarders, Wrap131af50: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../wrappers/NullCheckedLogForwarders.h"
#include "EmptyText139e8f0.h"

// An EmptyText139e8f0 that starts with a copy of some characters.
template <std::size_t Room>
struct FilledText131a170 : EmptyText139e8f0<Room>
{
    explicit FilledText131a170(const char* a_text) { NullCheckedLogForwarders::Wrap131af50(this, a_text); }
};

class AuthInfo131a170;

// Owns a copy of the sign-in data. The merged SteamAuthInfo131b370.h has this type with its functions.
struct OwningPointer131a170
{
    ~OwningPointer131a170();

    AuthInfo131a170* ptr;    // 00
    void (*release)(void*);  // 08
};

// The sign-in data that every platform has. guess: the number tells which store the data is for.
class AuthInfo131a170
{
public:
    AuthInfo131a170(std::uint32_t a_store, const char* const& a_text);
    virtual ~AuthInfo131a170();  // 00
    virtual OwningPointer131a170 Clone() const = 0;  // 01

    std::uint32_t            store;   // 008
    FilledText131a170<0x400> text;    // 010
    EmptyText139e8f0<0x8>    unk430;  // 430
};
static_assert(sizeof(AuthInfo131a170) == 0x458, "AuthInfo131a170 size");
