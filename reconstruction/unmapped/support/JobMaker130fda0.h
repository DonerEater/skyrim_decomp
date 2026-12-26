// Source exposure: mixed (this project's unit for 0x12da090; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Global3356368: declared in Global3356368.h
// WebRequest, RequestCallback, Reply139d050: declared and labelled in WebRequest_1353b50.h
// OptionalFlag130fda0, Job139d100, Job139d300, JobMaker130fda0: GUESS(low) STANDIN
// a_value, hasValue, value, a_other, a_shared, a_second, a_flag, a_callback, Job, MakeWith, Make, memory: GUESS(low)
#pragma once

#include "Global3356368.h"
#include "../../bssystem/WebRequest_1353b50.h"

#include <cstddef>
#include <cstdint>
#include <memory>
#include <utility>

// A truth value that may be missing.
struct OptionalFlag130fda0
{
    explicit OptionalFlag130fda0(bool a_value) : hasValue(true) { value = a_value; }
    // Takes over the value of a_other, which is left without one.
    OptionalFlag130fda0(OptionalFlag130fda0&& a_other) : hasValue(a_other.hasValue)
    {
        if (hasValue) {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }
    // guess: an optional type for any value, whose destructor has nothing to do for a truth value.
    ~OptionalFlag130fda0() {}

    bool value;     // 00
    bool hasValue;  // 01
};

// guess: two requests to the same service that are answered in the same way. They add no members to the request.
class Job139d100 : public WebRequest<Reply139d050>
{
public:
    Job139d100(std::shared_ptr<void> a_shared, void* a_second, OptionalFlag130fda0 a_flag, RequestCallback<Reply139d050>&& a_callback);  // callee at 0x139d100
};
static_assert(sizeof(Job139d100) == 0x23040, "Job139d100 size");

class Job139d300 : public WebRequest<Reply139d050>
{
public:
    Job139d300(std::shared_ptr<void> a_shared, void* a_second, OptionalFlag130fda0 a_flag, RequestCallback<Reply139d050>&& a_callback);  // callee at 0x139d300
};
static_assert(sizeof(Job139d300) == 0x23040, "Job139d300 size");

// Makes the jobs in memory from the global hook.
template <class Job>
class JobMaker130fda0
{
public:
    // Passes a flag that is always there.
    static Job* MakeWith(const std::shared_ptr<void>& a_shared, void* const& a_second, const bool& a_flag, RequestCallback<Reply139d050>&& a_callback);
    // Passes a flag that may be missing.
    static Job* Make(const std::shared_ptr<void>& a_shared, void* const& a_second, OptionalFlag130fda0&& a_flag, RequestCallback<Reply139d050>&& a_callback);
};
