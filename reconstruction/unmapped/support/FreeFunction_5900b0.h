// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Base_5900b0, SharedArray_5900b0, Derived_5900b0: STANDIN GUESS(low)
// Free_ce0ed0, Clear: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void Free_ce0ed0(void* a_alloc);  // external: 0xce0ed0

struct SharedArray_5900b0
{
    void Clear()
    {
        if (auto* elem = data00) {
            const std::uint32_t count = size10;
            for (std::uint32_t i = 0; i < count; ++i) {
                elem[i].~shared_ptr();
            }
            Free_ce0ed0(this);
            size10 = 0;
        }
    }

    std::shared_ptr<void>* data00;  // 00
    std::uint32_t          cap08;   // 08
    std::uint32_t          unk0C;   // 0C
    std::uint32_t          size10;  // 10
    std::uint32_t          unk14;   // 14
};
static_assert(offsetof(SharedArray_5900b0, size10) == 0x10, "SharedArray_5900b0::size10 offset");
static_assert(sizeof(SharedArray_5900b0) == 0x18, "SharedArray_5900b0 size");

class Base_5900b0
{
public:
    virtual ~Base_5900b0();  // external: 0x586790

    std::uint8_t          unk08[0xA0];  // 08
    std::shared_ptr<void> ptrA8;        // A8
    std::shared_ptr<void> ptrB8;        // B8
    SharedArray_5900b0    arrC8;        // C8
};
static_assert(offsetof(Base_5900b0, ptrA8) == 0xA8, "Base_5900b0::ptrA8 offset");
static_assert(offsetof(Base_5900b0, ptrB8) == 0xB8, "Base_5900b0::ptrB8 offset");
static_assert(offsetof(Base_5900b0, arrC8) == 0xC8, "Base_5900b0::arrC8 offset");

class Derived_5900b0 : public Base_5900b0
{
public:
    ~Derived_5900b0() override;  // compared: 0x5900b0
};
