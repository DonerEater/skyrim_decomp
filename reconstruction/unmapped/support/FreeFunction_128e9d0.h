// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/FreeFunction_128e900.cpp (this project, CC0-1.0) and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function128e9d0, a_expression, a_message, a_file, a_line: GUESS(low); the meaning of the parameters is a guess, from what the callers pass; the caller at 0x1258500 stops in the debugger when the answer is true
// FailureCallable128e9d0, FailureFunction128e9d0, Invoke, callable, g_failureFunction3351420: GUESS(low) STANDIN; the merged FunctionImpl in Callback.h only takes one argument and returns nothing, and the merged CallbackGuard and Obj128e9c0.h show the same object without its call
// kErrorLevel128e9d0: GUESS(low)
// Function128c360, Function128c380, Function128c340, Function128e770, Function128c1a0, Function128e7b0, g_cat128e900, g_fmt128e900: from FreeFunction_128e900.h, labelled there
#pragma once

#include <cstdint>
#include <utility>

#include "FreeFunction_128e900.h"

// The level of the log line.
constexpr std::int32_t kErrorLevel128e9d0 = 5;

// The interface of a callable that is told about a failed check.
class FailureCallable128e9d0
{
public:
    virtual ~FailureCallable128e9d0();                                                                          // 00
    virtual bool Invoke(void*&& a_expression, void*&& a_message, void*&& a_file, std::uint32_t&& a_line) = 0;  // 01
};

// A function object that may be empty.
struct FailureFunction128e9d0
{
    // Passes the call on to the callable.
    bool operator()(void* a_expression, void* a_message, void* a_file, std::uint32_t a_line) const
    {
        return callable->Invoke(std::move(a_expression), std::move(a_message), std::move(a_file), std::move(a_line));
    }

    FailureCallable128e9d0* callable;  // 00
};

extern FailureFunction128e9d0 g_failureFunction3351420;  // external: 0x3351420

bool Function128e9d0(void* a_expression, void* a_message, void* a_file, std::uint32_t a_line);  // compared: 0x128e9d0
