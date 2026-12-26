// Source exposure: mixed (type names of the executable, through Callback.h; the pinned image listing).
// Code origin: adapted from CallableBase_1395ef0.h and CallableBase_13960d0.h; owner and handler written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReplyText_1395f90, ReplyParams_1395f90, ReplyFunction_1395f90 from CallableBase_1395ef0.h and CallableBase_13960d0.h.
// ReplyText_1395f90, ReplyParams_1395f90, ReplyFunction_1395f90, Element_1395f90, Target_1395f90, Holder_1395f90, Owner_1395f90, ReplyHandler_1395f90, Function1398430: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <memory>

#include "Callback.h"
#include "FixedString_1349f30.h"

extern "C" long long __cdecl _Query_perf_counter();
extern "C" long long __cdecl _Query_perf_frequency();

constexpr long long kNanosecondsPerSecond_1395f90 = 1000000000;

class ReplyText_1395f90 : public bnet::impl::FixedString<0x200, 1, 1, bnet::impl::StdAllocator<char>>
{
public:
    // noexcept: the exception data of the image marks 0x1386720 as a function that cannot throw.
    ReplyText_1395f90(ReplyText_1395f90&& a_other) noexcept;  // callee: 0x1386720
};
static_assert(sizeof(ReplyText_1395f90) == 0x220, "ReplyText_1395f90 size");

using ReplyParams_1395f90 = bnet::CallbackParams<bnet_std::void_t, ReplyText_1395f90>;
static_assert(offsetof(ReplyParams_1395f90, result) == 0x10, "ReplyParams_1395f90::result offset");
static_assert(offsetof(ReplyParams_1395f90, info) == 0x18, "ReplyParams_1395f90::info offset");
static_assert(offsetof(ReplyParams_1395f90, service) == 0x238, "ReplyParams_1395f90::service offset");

using ReplyFunction_1395f90 = bnet_std::detail::FunctionImpl<bnet_std::detail::attrib::Copyable, void(ReplyParams_1395f90&&)>;

struct Target_1395f90;
void Function1398430(Target_1395f90* a_target);  // callee: 0x1398430

struct Element_1395f90
{
    Target_1395f90* GetTarget_1308a40() const;  // callee: 0x1308a40
};

struct Holder_1395f90
{
    std::shared_ptr<Element_1395f90> GetShared_1305a30() const;  // callee: 0x1305a30
};

struct Owner_1395f90
{
    void OnReply(const ReplyParams_1395f90& a_params)
    {
        if (a_params.result == 0) {
            Target_1395f90* const target = holder.GetShared_1305a30()->GetTarget_1308a40();
            Function1398430(target);
            // intrinsic: flag updated atomically across threads
            _InterlockedExchange8(&unk78, 1);
        } else {
            const long long frequency = _Query_perf_frequency();
            const long long counter = _Query_perf_counter();
            const long long whole = (counter / frequency) * kNanosecondsPerSecond_1395f90;
            const long long part = (counter % frequency) * kNanosecondsPerSecond_1395f90 / frequency;
            unk20 = whole + part;
        }
    }

    std::uint8_t   unk00[0x20];  // 00
    std::int64_t   unk20;        // 20
    Holder_1395f90 holder;       // 28
    std::uint8_t   unk29[0x4F];  // 29
    char           unk78;        // 78
};
static_assert(offsetof(Owner_1395f90, unk20) == 0x20, "Owner_1395f90::unk20 offset");
static_assert(offsetof(Owner_1395f90, holder) == 0x28, "Owner_1395f90::holder offset");
static_assert(offsetof(Owner_1395f90, unk78) == 0x78, "Owner_1395f90::unk78 offset");

struct ReplyHandler_1395f90
{
    void operator()(ReplyParams_1395f90 a_params) const
    {
        owner->OnReply(a_params);
    }

    Owner_1395f90* owner;  // 00
};
static_assert(sizeof(ReplyHandler_1395f90) == 0x08, "ReplyHandler_1395f90 size");
