// Source exposure: mixed (community declarations; the executable's run-time type information; the pinned image listing).
// Code origin: taken from skyrim/interface/FxDelegateArgs_924f20.h of pull request 4687 at bab1302e4c (same contributor, MIT), which took it from skyrim/interface/FxDelegateArgs_94bb30.h of pull request 4634 at 25741b858b (same contributor, MIT); names as labelled below
// Adapted bodies: FxResponseArgsBase and FxResponseArgs follow that header, whose argument list follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/F/FxResponseArgs.h (MIT); the FxDelegateArgs getters follow src/RE/F/FxDelegateArgs.cpp:28 and 34 of the same revision (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FxResponseArgs, FxResponseArgsBase: EXE_RTTI STANDIN
// FxResponseArgsBase::GetValues, FxResponseArgs::GetValues, FxResponseArgs::Add, FxResponseArgs::_values, SIZE, a_params, a_val: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs, _responseID, _handler, _movieView, _args, _numArgs, FxDelegateArgs::operator[], a_pos, GetHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FxDelegateArgs::Respond: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the merged unmapped/support/FreeFunction_117a8a0.h has this body under a name made from its address, with placeholder types
// FxResponseArgs::_size: GUESS(low)
// FxDelegateHandler, GFxMovieView: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); named only, so that a unit can bring the declarations it needs
// Function117a9d0, a_movieView, a_methodName, a_answer: GUESS(low); the merged skyrim/interface/InventoryMenu_9451e0.h calls it FxDelegate::Invoke, but skyrim/interface/IMenu.h has a class of that name without the function
// GFxValue: from skyrim/interface/GFxValue_9187f0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "GFxValue_9187f0.h"

class FxDelegateHandler;
class GFxMovieView;

// Declared again: the merged headers give it no second slot.
class FxResponseArgsBase
{
public:
    // Nothing to release; written out because the base is polymorphic.
    virtual ~FxResponseArgsBase() {}
    virtual std::uint32_t GetValues(GFxValue** a_params) = 0;  // 01
};

// The answer to one script callback: slot 0 holds the response data, further slots hold the added values.
// Declared again: the merged headers use a script value whose members are not known.
template <std::uint32_t SIZE>
class FxResponseArgs : public FxResponseArgsBase
{
public:
    // The first slot counts as taken.
    FxResponseArgs() : _size(1) {}

    std::uint32_t GetValues(GFxValue** a_params) override;  // 01

    // Appends a value while there is room.
    void Add(const GFxValue& a_val)
    {
        if (_size <= SIZE) {
            _values[_size++] = a_val;
        }
    }

    GFxValue _values[SIZE + 1];  // 08
    std::uint32_t _size;         // 08 + 0x18 * (SIZE + 1)
};
static_assert(sizeof(FxResponseArgs<1>) == 0x40, "FxResponseArgs<1> size");
static_assert(sizeof(FxResponseArgs<2>) == 0x58, "FxResponseArgs<2> size");

// The call of one script callback. Declared again: no merged header has the answer function together with the arguments.
class FxDelegateArgs
{
public:
    void Respond(FxResponseArgsBase& a_params) const;  // callee at 0x117a8a0

    // One argument of the call.
    const GFxValue& operator[](std::uint32_t a_pos) const { return _args[a_pos]; }

    // The object the callback belongs to.
    FxDelegateHandler* GetHandler() const { return _handler; }

    GFxValue _responseID;         // 00
    FxDelegateHandler* _handler;  // 18
    GFxMovieView* _movieView;     // 20
    const GFxValue* _args;        // 28
    std::uint32_t _numArgs;       // 30
};
static_assert(offsetof(FxDelegateArgs, _handler) == 0x18, "_handler offset");
static_assert(offsetof(FxDelegateArgs, _args) == 0x28, "_args offset");
static_assert(offsetof(FxDelegateArgs, _numArgs) == 0x30, "_numArgs offset");

void Function117a9d0(GFxMovieView* a_movieView, const char* a_methodName, FxResponseArgsBase& a_answer);  // callee at 0x117a9d0; presumably calls the named script function with the added values
