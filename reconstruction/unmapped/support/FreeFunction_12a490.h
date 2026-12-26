// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Register_12a490, Base_12a490, Obj_12a490, id00, func08: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

void Register_12a490(std::uint32_t a_id, std::function<void()> a_func, std::uint32_t a_flag, void* a_owner);

struct Base_12a490
{
    std::uint32_t id00;
    std::function<void()> func08;

    Base_12a490(std::uint32_t a_id, std::function<void()> a_func, std::uint32_t a_flag)
        : id00(a_id)
        , func08(a_func)
    {
        Register_12a490(id00, func08, a_flag, this);
    }
};

struct Obj_12a490 : Base_12a490
{
    Obj_12a490(std::uint32_t a_id, std::function<void()> a_func, std::uint32_t a_flag);  // compared: 0x12a490
};
