// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10b8280 Function10b8280
// Adapted bodies: none
// Function10b8280, Arg_10b8280, Owner_10b8280, sub_30, target_08, idA_28, idB_2c, Update_b78960: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Arg_10b8280
{
    std::uint8_t unk_00[0x30];
    std::uint8_t sub_30;
};

struct Owner_10b8280
{
    std::uint8_t unk_00[0x08];
    void* target_08;
    std::uint8_t unk_10[0x18];
    std::uint32_t idA_28;
    std::uint32_t idB_2c;
};

void Update_b78960(void* a_target, std::uint32_t a_id, std::uint32_t a_kind, void* a_data);
void Function10b8280(const Owner_10b8280* a_owner, Arg_10b8280* a_arg);
