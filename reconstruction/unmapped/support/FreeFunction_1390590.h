// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Holder1390e80: from Holder1390e80.h, labelled there
// Target1390590, GetPayload1305380, HolderData1390590, Factory1390590, Struct1390590, Slot00, Slot01, Slot02, MakeHolder, Slot04, Slot05, unk00, unk08, holder, a_target, a_unk00, a_unk08, a_factory, a_payload: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <memory>

#include "Holder1390e80.h"

// Target passed inside a shared_ptr; 0x1305380 extracts its opaque payload pointer.
struct Target1390590
{
};

void* GetPayload1305380(Target1390590* a_target);  // callee at 0x1305380

// Virtual object owned by Holder1390e80.
class HolderData1390590
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05(void* a_payload, std::uint64_t a_unk00);  // 28
};

// Factory whose slot 3 constructs a Holder1390e80 in place.
class Factory1390590
{
public:
    virtual void          Slot00();
    virtual void          Slot01();
    virtual void          Slot02();
    virtual Holder1390e80 MakeHolder();  // 18
};

// Constructed with two 64-bit values and a holder produced by the factory.
class Struct1390590
{
public:
    Struct1390590(
        std::shared_ptr<Target1390590> a_target,
        std::uint64_t                  a_unk00,
        const std::uint64_t&           a_unk08,
        Factory1390590*                a_factory);  // compared: 0x1390590

    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    Holder1390e80 holder;  // 10
};
