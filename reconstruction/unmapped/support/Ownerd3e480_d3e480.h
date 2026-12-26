// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; thirdparty/scaleform/GString.h and thirdparty/scaleform/GRefCountImpl.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142270000_2_f4.cpp:494
// Adapted bodies: Ownerd3e480::Ownerd3e480, from src/f4staging/f4blk_142270000_2_f4.cpp (0x1422724c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Ownerd3e480::Ownerd3e480: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is chosen here, the body is adapted from the cited function
// pLoadStates, Level0Path, Url, Data, FileLen, Done, Succeeded: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// RefStartd3e480, Taskd3e480, refCount, taskId, state, a_states, a_level0Path, a_url, kTaskId, states, Holder, Unk_01, a_other, a_taskId: GUESS(low)
// GString, GString::GString: from thirdparty/scaleform/GString.h, labelled there
// GRefCountImpl, GRefCountImpl::AddRef: from thirdparty/scaleform/GRefCountImpl.h, labelled there
// GString_d3e480: GUESS(low) STANDIN; partial view of GString (thirdparty/scaleform/GString.h), which lacks the copy constructor
#pragma once

#include <cstdint>

#include "../../thirdparty/scaleform/GRefCountImpl.h"
#include "../../thirdparty/scaleform/GString.h"

// Partial view of GString (thirdparty/scaleform/GString.h), which lacks the copy constructor.
class GString_d3e480 : public GString
{
public:
    GString_d3e480(const GString_d3e480& a_other);  // not reconstructed here
};

// guess: a counted object that starts with one reference.
class RefStartd3e480
{
public:
    // Starts with one reference.
    RefStartd3e480() : refCount(1) {}
    virtual ~RefStartd3e480();  // 00, declared only

    // volatile: the sibling declares the reference count volatile; guess: more than one thread takes and drops references
    volatile std::int32_t refCount;  // 08
};

// guess: a loading task.
class Taskd3e480 : public RefStartd3e480
{
public:
    // Keeps the id and sets the state to 0.
    explicit Taskd3e480(std::int32_t a_taskId) : taskId(a_taskId) { state = 0; }
    virtual void Unk_01();

    std::int32_t taskId;  // 10
    // volatile: the sibling declares the task state volatile; guess: other threads read it
    volatile std::int32_t state;  // 14
};

constexpr std::int32_t kTaskId = 0x20001;

// guess: the task that loads variables from an address.
class Ownerd3e480 : public Taskd3e480
{
public:
    // Sets up the task: adds a reference to the given states object when there is one and keeps it, copies both paths,
    // default-constructs the data string and clears the length and both flags.
    Ownerd3e480(GRefCountImpl* a_states, const GString_d3e480& a_level0Path, const GString_d3e480& a_url);

    // Holds one reference to the object it is given, which may be null.
    struct Holder
    {
        // Adds a reference when there is an object.
        explicit Holder(GRefCountImpl* a_states)
        {
            if (a_states) {
                a_states->AddRef();
            }
            pLoadStates = a_states;
        }

        GRefCountImpl* pLoadStates;  // 00
    };

    Holder         states;      // 18
    GString_d3e480 Level0Path;  // 20
    GString_d3e480 Url;         // 28
    GString        Data;        // 30
    std::int32_t   FileLen;     // 38
    // volatile: the sibling declares the flag volatile; guess: the loading thread sets it
    volatile std::int32_t Done;  // 3C
    bool           Succeeded;   // 40
};
