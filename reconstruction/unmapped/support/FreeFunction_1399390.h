// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x1399390.
// Ret_1399390, Param_1399390, Self_1399390, Function1399390: GUESS(low)
#pragma once

#include <cstdint>
#include <memory>

struct Ret_1399390 {
    ~Ret_1399390();

    std::uint64_t low00;
    std::uint64_t high08;
};
static_assert(sizeof(Ret_1399390) == 0x10, "Ret_1399390 size");

struct Param_1399390;

struct Self_1399390 {
    Ret_1399390 Dispatch(
        std::shared_ptr<Param_1399390> a_sp,
        std::uint64_t a_arg4,
        std::uint16_t a_flag,
        std::uint16_t a_arg5,
        std::uint64_t a_arg6,
        std::uint64_t a_arg7,
        std::uint64_t a_arg8);

    /// Forwards the shared pointer and trailing arguments to Dispatch with flag 1 and returns the result.
    Ret_1399390 Function1399390(
        std::shared_ptr<Param_1399390> a_sp,
        std::uint64_t a_arg4,
        std::uint16_t a_arg5,
        std::uint64_t a_arg6,
        std::uint64_t a_arg7,
        std::uint64_t a_arg8);  // compared: 0x1399390
};

/// Free-function declaration matching the unit name.
Ret_1399390* Function1399390(
    Self_1399390* a_self,
    Ret_1399390* a_out,
    std::shared_ptr<Param_1399390> a_sp,
    std::uint64_t a_arg4,
    std::uint16_t a_arg5,
    std::uint64_t a_arg6,
    std::uint64_t a_arg7,
    std::uint64_t a_arg8);
