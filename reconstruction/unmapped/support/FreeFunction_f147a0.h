// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Vec3_f147a0, Inner_f147a0, CallbackBase_f147a0, Callback_f147a0, Container_f147a0, Record_f147a0, RegisterCallback_f147a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>

/// Three-component value copied into Record_f147a0 at offset 0x00.
struct Vec3_f147a0
{
    Vec3_f147a0(const Vec3_f147a0& other)
        : x(other.x)
        , y(other.y)
        , z(other.z)
    {
    }

    std::uint32_t x;
    std::uint32_t y;
    std::uint32_t z;
};
static_assert(sizeof(Vec3_f147a0) == 0x0C, "Vec3_f147a0 size");

/// Polymorphic callback base whose destructor restores the base vtable.
struct CallbackBase_f147a0
{
    virtual void VFunc0();

    ~CallbackBase_f147a0()
    {
    }
};

struct Container_f147a0;

/// Derived stack callback binding an owning Container_f147a0 pointer.
struct Callback_f147a0 : public CallbackBase_f147a0
{
    explicit Callback_f147a0(Container_f147a0* aOwner)
        : owner(aOwner)
    {
    }

    Container_f147a0* owner;
};
static_assert(offsetof(Callback_f147a0, owner) == 0x08, "Callback_f147a0::owner offset");
static_assert(sizeof(Callback_f147a0) == 0x10, "Callback_f147a0 size");

/// Subobject with out-of-line construction and destruction at offset 0x18 of Container_f147a0.
struct Inner_f147a0
{
    Inner_f147a0();
    ~Inner_f147a0();

    std::uint64_t unk00;
};
static_assert(sizeof(Inner_f147a0) == 0x08, "Inner_f147a0 size");

/// Registers a callback on inner with parameter arg and mode tag.
extern void RegisterCallback_f147a0(
    Inner_f147a0* inner,
    const CallbackBase_f147a0& cb,
    std::uint32_t arg,
    std::uint32_t tag);

/// Subobject holding zeroed state, an Inner_f147a0 at offset 0x18, and out-of-line destruction.
struct Container_f147a0
{
    template <std::uint32_t Tag>
    Container_f147a0(std::uint32_t arg, std::integral_constant<std::uint32_t, Tag>)
        : field00(0u)
        , field08(0u)
        , field10(0u)
        , inner18()
    {
        RegisterCallback_f147a0(&inner18, Callback_f147a0(this), arg, Tag);
    }

    ~Container_f147a0();

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint32_t field10;
    Inner_f147a0 inner18;
};
static_assert(offsetof(Container_f147a0, field00) == 0x00, "Container_f147a0::field00 offset");
static_assert(offsetof(Container_f147a0, field08) == 0x08, "Container_f147a0::field08 offset");
static_assert(offsetof(Container_f147a0, field10) == 0x10, "Container_f147a0::field10 offset");
static_assert(offsetof(Container_f147a0, inner18) == 0x18, "Container_f147a0::inner18 offset");
static_assert(sizeof(Container_f147a0) == 0x20, "Container_f147a0 size");

/// Record storing a Vec3_f147a0 and two Container_f147a0 members initialized with tags 2 and 4.
struct Record_f147a0
{
    /// Copies pos into pos00 and constructs first10 (tag 2) and second30 (tag 4).
    Record_f147a0(std::uint32_t arg, const Vec3_f147a0* pos);  // compared: 0xf147a0

    Vec3_f147a0 pos00;
    std::uint32_t unk0C;
    Container_f147a0 first10;
    Container_f147a0 second30;
};
static_assert(offsetof(Record_f147a0, pos00) == 0x00, "Record_f147a0::pos00 offset");
static_assert(offsetof(Record_f147a0, first10) == 0x10, "Record_f147a0::first10 offset");
static_assert(offsetof(Record_f147a0, second30) == 0x30, "Record_f147a0::second30 offset");
static_assert(sizeof(Record_f147a0) == 0x50, "Record_f147a0 size");
