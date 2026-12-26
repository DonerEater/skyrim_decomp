// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base_1374720, Provider_1374720, Derived_1374720, unk08, unk0C, unk10, pending, member21FC0, a_count, a_host, a_index, a_context, a_enabled, a_provider, VFunc0, VFunc1, VFunc2, MakeMember: GUESS(low) STANDIN
// Holder12dc880: declared and labelled in Holder12dc880.h
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>

#include "Holder12dc880.h"

// Polymorphic request base constructed out of line at 0x13dbad0.
class Base_1374720
{
public:
    Base_1374720(std::uint32_t a_count, const char* a_host, std::uint16_t a_index, void* a_context, bool a_enabled);  // external: 0x13dbad0
    virtual ~Base_1374720();  // external: 0x1715590

    std::uint32_t unk08;                  // 00008
    bool          unk0C;                  // 0000C
    std::uint64_t unk10[0x21FA8 / 8];     // 00010
    void*         pending;                // 21FB8
};
static_assert(offsetof(Base_1374720, pending) == 0x21FB8, "Base_1374720::pending offset");
static_assert(sizeof(Base_1374720) == 0x21FC0, "Base_1374720 size");

class Provider_1374720
{
public:
    virtual void          VFunc0();
    virtual void          VFunc1();
    virtual void          VFunc2();
    virtual Holder12dc880 MakeMember();
};

class Derived_1374720 : public Base_1374720
{
public:
    // Constructs the base object with count 0 and initializes member21FC0 through a_provider.
    Derived_1374720(const char* a_host, std::uint16_t a_index, void* a_context, Provider_1374720* a_provider, bool a_enabled);  // compared: 0x1374720
    ~Derived_1374720() override;

    Holder12dc880 member21FC0;  // 21FC0
};
static_assert(offsetof(Derived_1374720, member21FC0) == 0x21FC0, "Derived_1374720::member21FC0 offset");
