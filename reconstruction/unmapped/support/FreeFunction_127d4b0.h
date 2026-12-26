// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Info_127d4b0, Params_127d4b0, Inner_127d4b0, Task_127d4b0, Self_127d4b0, Callback_127d4b0: GUESS(low) STANDIN
// LogRequest_127d4b0, LookupCode_127d4b0, SubmitTask_127d4b0, g_tag_127d4b0, Function127d4b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

using Callback_127d4b0 = std::function<void(std::uint32_t, std::shared_ptr<void>)>;

struct Info_127d4b0
{
    std::uint32_t httpStatus00;
    std::uint32_t platformCode04;
};

struct Params_127d4b0
{
    using ReleaseFn = void (*)(void*);

    // noexcept: target exception data has a terminate state covering these calls.
    inline ~Params_127d4b0() noexcept
    {
        if (release10) {
            release10(data08);
        }
        data08 = nullptr;
    }

    void*        req00;
    void*        data08;
    ReleaseFn    release10;
    const void*  result18;
    Info_127d4b0 info20;
};

struct Inner_127d4b0
{
    void Clear();  // external callee: 0x1284e80

    std::uint64_t field00;
    std::uint64_t field08;
    std::uint64_t field10;
};

struct Task_127d4b0
{
    Task_127d4b0(void* a_data, Callback_127d4b0 a_cb);  // external callee: 0x1284f20

    // noexcept: target exception data has a terminate state covering these calls.
    inline ~Task_127d4b0() noexcept
    {
        inner10.Clear();
    }

    std::uint64_t unk00;
    std::int64_t  handle08;
    Inner_127d4b0 inner10;
};

struct Self_127d4b0
{
    std::uint64_t    unk00[2];
    Callback_127d4b0 callback10;
};

// noinline: target calls std::_Func_class<void, uint32_t, std::shared_ptr<void>>::operator() out of line at 0x12827c0
extern template void std::_Func_class<void, std::uint32_t, std::shared_ptr<void>>::operator()(
    std::uint32_t, std::shared_ptr<void>) const;

extern const void* g_tag_127d4b0;

void          LogRequest_127d4b0(void* a_req, const void* a_result, Info_127d4b0* a_info);  // external callee: 0x12b1ec0
std::uint32_t LookupCode_127d4b0(const void* a_result);                                     // external callee: 0x12b4840
void          SubmitTask_127d4b0(std::int64_t a_handle, const void* a_tag);                 // external callee: 0x12b1d50

void Function127d4b0(Self_127d4b0* a_self, Params_127d4b0 a_params);  // compared: 0x127d4b0

static_assert(offsetof(Params_127d4b0, data08) == 0x08, "Params_127d4b0::data08 offset");
static_assert(offsetof(Params_127d4b0, release10) == 0x10, "Params_127d4b0::release10 offset");
static_assert(offsetof(Params_127d4b0, result18) == 0x18, "Params_127d4b0::result18 offset");
static_assert(offsetof(Params_127d4b0, info20) == 0x20, "Params_127d4b0::info20 offset");
static_assert(sizeof(Task_127d4b0) == 0x28, "Task_127d4b0 size");
static_assert(offsetof(Task_127d4b0, handle08) == 0x08, "Task_127d4b0::handle08 offset");
static_assert(offsetof(Task_127d4b0, inner10) == 0x10, "Task_127d4b0::inner10 offset");
static_assert(offsetof(Self_127d4b0, callback10) == 0x10, "Self_127d4b0::callback10 offset");
