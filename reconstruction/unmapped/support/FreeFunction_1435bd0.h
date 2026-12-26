// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x1435bd0.
// Base1_1435bd0, Base2_1435bd0, Cleanup_1435bd0, SharedObj_1435bd0, UniquePtr_1435bd0, Derived_1435bd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Base2_1435bd0;

void Cleanup_1435bd0(Base2_1435bd0* a_base);

struct Base1_1435bd0 {
    virtual ~Base1_1435bd0() {}

    std::uint8_t bytes08[0x10];
};
static_assert(sizeof(Base1_1435bd0) == 0x18, "Base1_1435bd0 size");

struct Base2_1435bd0 {
    virtual ~Base2_1435bd0()
    {
        Cleanup_1435bd0(this);
    }

    std::uint8_t bytes08[0x20];
};
static_assert(sizeof(Base2_1435bd0) == 0x28, "Base2_1435bd0 size");

struct SharedObj_1435bd0;

struct UniquePtr_1435bd0 {
    UniquePtr_1435bd0() : ptr00(nullptr), deleter08(nullptr) {}
    ~UniquePtr_1435bd0()
    {
        if (deleter08) {
            deleter08(ptr00);
        }
        ptr00 = nullptr;
    }

    void* ptr00;
    void (*deleter08)(void*);
};
static_assert(sizeof(UniquePtr_1435bd0) == 0x10, "UniquePtr_1435bd0 size");

/// Runs secondary-base cleanup, releases the owned unique and shared pointers, tears down both bases, and frees storage when requested.
class Derived_1435bd0 : public Base1_1435bd0, public Base2_1435bd0 {
public:
    Derived_1435bd0();
    ~Derived_1435bd0() override  // compared: 0x1435bd0, as the scalar deleting destructor
    {
        Cleanup_1435bd0(this);
    }

    std::shared_ptr<SharedObj_1435bd0> shared40;
    std::uint8_t bytes50[0x08];
    UniquePtr_1435bd0 unique58;
};
static_assert(offsetof(Derived_1435bd0, shared40) == 0x40, "Derived_1435bd0::shared40 offset");
static_assert(offsetof(Derived_1435bd0, unique58) == 0x58, "Derived_1435bd0::unique58 offset");
static_assert(sizeof(Derived_1435bd0) == 0x68, "Derived_1435bd0 size");
