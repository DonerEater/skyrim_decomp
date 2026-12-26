// Source exposure: mixed (this project's unit for 0x935710; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ThreadSink_10952f0, Singleton_10952f0, HavokThreadMemorySink_10952f0: GUESS(low) STANDIN
// Unk01, Register, instance, Create, storage, kPhysicsContext10952f0, context, SetUpPhysicsMemory104b780, InitializePhysicsMemory10952f0: GUESS(low)
// AutoMemContext: from the included headers, labelled there
#pragma once

#include "bscore/AutoMemContext.h"

#include <cstdint>
#include <new>

// Something that listens to the threads.
class ThreadSink_10952f0
{
public:
    ThreadSink_10952f0() {}
    virtual ~ThreadSink_10952f0() {}  // 00
    virtual void Unk01();  // 01

    void Register();  // callee at 0xceb390
};

// Keeps the one object of a class in storage of its own.
template <class T>
class Singleton_10952f0
{
public:
    Singleton_10952f0() { instance = static_cast<T*>(this); }
    ~Singleton_10952f0() { instance = nullptr; }

    // Makes the object if it does not exist yet.
    static void Create()
    {
        if (!instance) {
            instance = new (storage) T();
        }
    }

    static T*   instance;   // data at 0x3338718
    static char storage[];  // data at 0x3338720
};

// The context of the memory that belongs to the physics.
constexpr std::uint32_t kPhysicsContext10952f0 = 0x2F;

// Gives each thread the memory that the physics needs.
class HavokThreadMemorySink_10952f0 : public ThreadSink_10952f0, public Singleton_10952f0<HavokThreadMemorySink_10952f0>
{
public:
    HavokThreadMemorySink_10952f0()
    {
        AutoMemContext context(kPhysicsContext10952f0);
        Register();
    }
    ~HavokThreadMemorySink_10952f0() override;
};

void SetUpPhysicsMemory104b780();  // callee at 0x104b780

void InitializePhysicsMemory10952f0();  // compared: 0x10952f0
