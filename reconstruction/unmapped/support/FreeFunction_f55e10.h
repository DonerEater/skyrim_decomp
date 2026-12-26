// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functionf55e10, Name_f55e10, Assign, Names_f55e10, Reset, Apply_f55e10: GUESS(low)
#pragma once

#include <cstdint>

struct Name_f55e10 {
    void* data;

    inline Name_f55e10() : data(nullptr) {}
    ~Name_f55e10();
    void Assign(const Name_f55e10& a_source);
};

struct Names_f55e10 {
    Name_f55e10 first;
    Name_f55e10 second;
    Name_f55e10 third;
    Name_f55e10 fourth;
    Name_f55e10 fifth;

    inline Names_f55e10(const Name_f55e10& a_first, const Name_f55e10& a_second, const Name_f55e10& a_third,
        const Name_f55e10& a_fourth, const Name_f55e10& a_fifth)
    {
        Reset();
        first.Assign(a_first);
        second.Assign(a_second);
        third.Assign(a_third);
        fourth.Assign(a_fourth);
        fifth.Assign(a_fifth);
    }
    void Reset();
};

std::int32_t Apply_f55e10(void* a_target, void* a_context, const Names_f55e10& a_names, std::int8_t a_index);

std::int32_t Functionf55e10(void* a_target, void* a_context, const Name_f55e10& a_first,
    const Name_f55e10& a_second, const Name_f55e10& a_third, const Name_f55e10& a_fourth,
    const Name_f55e10& a_fifth);
