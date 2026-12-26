// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// SetPadVibration_ea3440, SetPadColor_ea3700, AcquireCommand: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// PadCommand_ea3440, PadDevice_ea3440, SetPadVibration_ea3440, SetPadColor_ea3700, FindPad_ea47c0, SendPadCommand_ea67c0, OnPadCommandSent_ea3a10, GetPadTime_ea43d0, type, flags, unk02, unk03, largeMotor, smallMotor, red, green, blue, unk09, unk0A, unk0C, unk10, unk18, active, unk04, handle, commandBuffer0, commandBuffer1, currentCommand, pendingCommand, vibrating, vibrationStart, isNew, command, current, device, result, userId, index, size, callback, color: GUESS(low); game pad output reports (rumble and light bar)
#pragma once

#include <cstdint>
#include <cstring>

// One output report for a game pad.
struct PadCommand_ea3440
{
    std::uint8_t  type;        // 00
    std::uint8_t  flags;       // 01
    std::uint8_t  unk02;       // 02
    std::uint8_t  unk03;       // 03
    std::uint8_t  largeMotor;  // 04
    std::uint8_t  smallMotor;  // 05
    std::uint8_t  red;         // 06
    std::uint8_t  green;       // 07
    std::uint8_t  blue;        // 08
    std::uint8_t  unk09;       // 09
    std::uint16_t unk0A;       // 0A
    std::uint32_t unk0C;       // 0C
    std::uint64_t unk10;       // 10
    std::uint64_t unk18;       // 18
};

// Partial view of the state kept for one game pad.
struct PadDevice_ea3440
{
    // Hands out the report to fill: the first buffer, or the one that is not being sent.
    PadCommand_ea3440* AcquireCommand(bool& isNew)
    {
        PadCommand_ea3440* command = currentCommand;
        if (!command) {
            command = &commandBuffer0;
            currentCommand = command;
            std::memset(command, 0, sizeof(PadCommand_ea3440));
            isNew = true;
        } else {
            PadCommand_ea3440* current = command;
            command = pendingCommand;
            if (!command) {
                command = (current == &commandBuffer0) ? &commandBuffer1 : &commandBuffer0;
                pendingCommand = command;
            }
            isNew = false;
        }
        return command;
    }

    bool               active;            // 00
    std::uint32_t      unk04;             // 04
    std::uint32_t      handle;            // 08
    std::uint8_t       unk0C[0x2344];     // 0C
    PadCommand_ea3440  commandBuffer0;    // 2350
    PadCommand_ea3440  commandBuffer1;    // 2370
    PadCommand_ea3440* currentCommand;    // 2390
    PadCommand_ea3440* pendingCommand;    // 2398
    bool               vibrating;         // 23A0
    std::uint64_t      vibrationStart;    // 23A8
    std::uint8_t       red;               // 23B0
    std::uint8_t       green;             // 23B1
    std::uint8_t       blue;              // 23B2
};

PadDevice_ea3440* FindPad_ea47c0(int userId, int index);  // callee at 0xea47c0
int SendPadCommand_ea67c0(std::uint32_t handle, PadCommand_ea3440* command, std::uint32_t size, void* callback);  // callee at 0xea67c0
void OnPadCommandSent_ea3a10();  // address taken: 0xea3a10
std::uint64_t GetPadTime_ea43d0();  // callee at 0xea43d0

int SetPadVibration_ea3440(int userId, std::uint8_t largeMotor, std::uint8_t smallMotor);
int SetPadColor_ea3700(int userId, const std::uint8_t* color);
