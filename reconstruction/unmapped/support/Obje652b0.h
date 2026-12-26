// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vece681c0, Vece681c0::SetSize: GUESS(low) STANDIN; declared in Vece681c0.h
// Handlee652b0, Handlee652b0::owner, Handlee652b0::unk08, Handlee652b0::Reset, HandleOwnere652b0, HandleOwnere652b0::Release, a_handle, a_arg2: GUESS(low) STANDIN
// Triplee652b0, Triplee652b0::Clear, Triplee652b0::unk00, Triplee652b0::unk04, Triplee652b0::unk08: GUESS(low) STANDIN
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C: GUESS(low) STANDIN; the slots before Release
// Obje652b0, Obje652b0::Functione652b0, Obje652b0::unk00, Obje652b0::unk04, Obje652b0::unk10, Obje652b0::items, Obje652b0::handle: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

#include "Vece681c0.h"

struct Handlee652b0;

// A partial view of the class that takes handles back.
class HandleOwnere652b0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Release(Handlee652b0* a_handle, std::uint32_t a_arg2);  // 1D
};

// A handle and the object that takes it back.
struct Handlee652b0
{
    // Gives the handle back to its owner, if there is one, and empties it.
    void Reset()
    {
        if (owner) {
            owner->Release(this, 2);
        }
        owner = nullptr;
        unk08 = nullptr;
    }

    HandleOwnere652b0* owner;  // 00
    void*              unk08;  // 08
};

// Three values that are reset to -1.
struct Triplee652b0
{
    void Clear()
    {
        unk00 = -1;
        unk04 = -1;
        unk08 = -1;
    }

    std::int32_t unk00;  // 00
    std::int32_t unk04;  // 04
    std::int32_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Obje652b0
{
public:
    void Functione652b0();

    std::uint32_t  unk00;    // 00
    Triplee652b0   unk04;    // 04
    std::uint32_t  unk10;    // 10
    Vece681c0      items;    // 18
    Handlee652b0   handle;   // 30
};
static_assert(offsetof(Obje652b0, items) == 0x18, "Obje652b0::items offset");
static_assert(offsetof(Obje652b0, handle) == 0x30, "Obje652b0::handle offset");
