// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Base140a210, Obj140a210, CopyInto, Unknown02, Unknown03, Unknown04, GetSize, a_memory, unk08, unk10: GUESS(low) STANDIN; the image has no type information for these classes
#pragma once

#include <cstddef>
#include <cstdint>

// Only the slots up to GetSize are known.
class Base140a210
{
public:
    virtual ~Base140a210();                                 // 00
    virtual Base140a210* CopyInto(void* a_memory) const = 0;  // 01
    virtual void Unknown02() const = 0;                 // 02
    virtual void Unknown03() const = 0;                 // 03
    virtual void Unknown04() const = 0;                 // 04
    virtual std::size_t GetSize() const = 0;            // 05

    std::uint32_t unk08;  // 08
};

class Obj140a210 : public Base140a210
{
public:
    Base140a210* CopyInto(void* a_memory) const override;  // 01
    void Unknown02() const override;                   // 02
    void Unknown03() const override;                   // 03
    void Unknown04() const override;                   // 04
    std::size_t GetSize() const override;              // 05

    void* unk10;  // 10
};
static_assert(sizeof(Obj140a210) == 0x18, "what GetSize returns");
