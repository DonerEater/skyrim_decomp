// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Child_9a0ba0, Cell_9a0ba0, Ref_9a0ba0, Root_9a0ba0, Manager_9a0ba0, Target_9a0ba0, g_root_9a0ba0, g_current_9a0ba0, g_manager_9a0ba0, Function9a0ba0: GUESS(low)
#pragma once

#include <cstdint>

struct Child_9a0ba0 {
    void Set(bool a_value);
};

struct Cell_9a0ba0 {
    void Update(std::uint32_t a_mode, std::uint8_t a_flag);
    void Refresh();

    std::uint8_t unk00[0x10];  // 00
    Child_9a0ba0* child;       // 10
};

struct Ref_9a0ba0 {
    Cell_9a0ba0* GetCell();
    Ref_9a0ba0* GetNext();
};

struct Root_9a0ba0 {
    std::uint8_t unk00[0x638];  // 00
    Ref_9a0ba0* first;          // 638
};

struct Manager_9a0ba0 {
    void Apply(std::uint8_t& a_flag, std::uint32_t a_mode);
};

extern Root_9a0ba0* g_root_9a0ba0;
extern Cell_9a0ba0* g_current_9a0ba0;
extern Manager_9a0ba0* g_manager_9a0ba0;

Ref_9a0ba0* Target_9a0ba0();

void Function9a0ba0(std::uint8_t a_flag);
