// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x581ba0 Function581ba0
// Adapted bodies: none
// Function581ba0, Arg_581ba0, g_flag_581ba0, Helper_623d90, Helper_623d80, Helper_95b0d0, Helper_581b00: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Arg_581ba0
{
    std::uint8_t* ptr;
};

extern std::uint8_t g_flag_581ba0;
extern void Helper_623d90(bool val);
extern bool Helper_623d80();
extern void Helper_95b0d0(bool val);
extern void Helper_581b00(std::uint32_t val, std::uint32_t cmd);

void Function581ba0(std::uint32_t cmd, Arg_581ba0* arg);
