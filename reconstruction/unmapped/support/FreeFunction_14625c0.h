// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// PrimaryBase_14625c0, SecondaryBase_14625c0, UnregisterSecondary_14625c0, SharedObj_14625c0, Callback58_14625c0, Member78_14625c0, Member90_14625c0, Derived_14625c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct PrimaryBase_14625c0
{
    virtual ~PrimaryBase_14625c0() {}

    std::uint8_t unk08[0x10];
};
static_assert(sizeof(PrimaryBase_14625c0) == 0x18, "PrimaryBase_14625c0 size");

struct SecondaryBase_14625c0;

void UnregisterSecondary_14625c0(SecondaryBase_14625c0* base);

struct SecondaryBase_14625c0
{
    virtual ~SecondaryBase_14625c0()
    {
        UnregisterSecondary_14625c0(this);
    }

    std::uint8_t unk08[0x20];
};
static_assert(sizeof(SecondaryBase_14625c0) == 0x28, "SecondaryBase_14625c0 size");

struct SharedObj_14625c0;

struct Callback58_14625c0
{
    ~Callback58_14625c0()
    {
        if (callback)
        {
            callback(context);
        }
        context = nullptr;
    }

    void* context;
    void (*callback)(void*);
    std::uint8_t unk10[0x10];
};
static_assert(offsetof(Callback58_14625c0, context) == 0x00, "Callback58_14625c0::context offset");
static_assert(offsetof(Callback58_14625c0, callback) == 0x08, "Callback58_14625c0::callback offset");
static_assert(sizeof(Callback58_14625c0) == 0x20, "Callback58_14625c0 size");

struct Member78_14625c0
{
    ~Member78_14625c0()
    {
        Reset();
    }

    void Reset();

    std::uint8_t unk00[0x18];
};
static_assert(sizeof(Member78_14625c0) == 0x18, "Member78_14625c0 size");

struct Member90_14625c0
{
    ~Member90_14625c0();

    std::uint8_t unk00[0x08];
};

struct Derived_14625c0 : public PrimaryBase_14625c0, public SecondaryBase_14625c0
{
    ~Derived_14625c0() override;

    std::shared_ptr<SharedObj_14625c0> shared40;
    std::uint8_t unk50[0x08];
    Callback58_14625c0 callback58;
    Member78_14625c0 member78;
    Member90_14625c0 member90;
};
static_assert(offsetof(Derived_14625c0, shared40) == 0x40, "Derived_14625c0::shared40 offset");
static_assert(offsetof(Derived_14625c0, callback58) == 0x58, "Derived_14625c0::callback58 offset");
static_assert(offsetof(Derived_14625c0, member78) == 0x78, "Derived_14625c0::member78 offset");
static_assert(offsetof(Derived_14625c0, member90) == 0x90, "Derived_14625c0::member90 offset");
