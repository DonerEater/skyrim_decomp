// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// JobBase13b3c10, Job13b3c10, Job13b3d40, Owned13b3c10, Callback13b3c10: GUESS(low) STANDIN
// Release, callback, shared, owned, object, release: GUESS(low)
// Object1303f90: from the merged Object1303f90.h, labelled there
#pragma once

#include "Object1303f90.h"

// An object and the function that releases it.
struct Owned13b3c10
{
    using Release = void (*)(void*);

    // Releases the object when there is a function for it, then clears the pointer.
    ~Owned13b3c10()
    {
        if (release) {
            release(object);
        }
        object = nullptr;
    }

    void*   object;   // 00
    Release release;  // 08
};

// The two members that every job here has.
struct Callback13b3c10
{
    Object1303f90     shared;  // 00
    Owned13b3c10      owned;   // 28
};

// The base of the jobs.
class JobBase13b3c10
{
public:
    virtual ~JobBase13b3c10() = default;  // 00
};

// Two kinds of jobs. Their destructors have no bodies of their own.
class Job13b3c10 : public JobBase13b3c10
{
public:
    // Not compared; it is defined so that the compiler emits the deleting destructor, which is compared: 0x13b3c10
    Job13b3c10();

    Callback13b3c10 callback;  // 08
};
static_assert(sizeof(Job13b3c10) == 0x40, "Job13b3c10 size");

class Job13b3d40 : public JobBase13b3c10
{
public:
    // Not compared; it is defined so that the compiler emits the deleting destructor, which is compared: 0x13b3d40
    Job13b3d40();

    Callback13b3c10 callback;  // 08
};
static_assert(sizeof(Job13b3d40) == 0x40, "Job13b3d40 size");
