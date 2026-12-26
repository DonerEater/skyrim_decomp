// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: SetPadVibration_ea3440, SetPadColor_ea3700.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xea3440 SetPadVibration_ea3440
// CI hash: 0xea3440 ?SetPadVibration_ea3440@@YAHHEE@Z
// 0xea3700 SetPadColor_ea3700
// CI hash: 0xea3700 ?SetPadColor_ea3700@@YAHHPEBE@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_4_o2.cpp:1
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_4_o2.cpp:135
// Adapted bodies: SetPadVibration_ea3440, SetPadColor_ea3700.
#include "FreeFunction_ea3440.h"

// Sets the two rumble motors of the user's pad and notes when rumbling began.
int SetPadVibration_ea3440(int userId, std::uint8_t largeMotor, std::uint8_t smallMotor)
{
    int result = 0;
    PadDevice_ea3440* device = FindPad_ea47c0(userId, 0);
    if (!device) {
        return 0x8001002d;
    }
    if (device->active) {
        bool isNew;
        PadCommand_ea3440* command = device->AcquireCommand(isNew);
        if (!command) {
            return 0x80010004;
        }
        if (isNew) {
            std::memset(command, 0, sizeof(PadCommand_ea3440));
            command->type = 5;
            command->flags = 1;
            command->largeMotor = largeMotor;
            command->smallMotor = smallMotor;
            result = SendPadCommand_ea67c0(device->handle, command, sizeof(PadCommand_ea3440), &OnPadCommandSent_ea3a10);
        } else {
            command->flags |= 1;
            command->type = 5;
            command->largeMotor = largeMotor;
            command->smallMotor = smallMotor;
        }
        if (largeMotor || smallMotor) {
            device->vibrating = true;
            device->vibrationStart = GetPadTime_ea43d0();
        } else {
            device->vibrating = false;
        }
    }
    return result;
}

// Sets the light bar colour of the user's pad.
int SetPadColor_ea3700(int userId, const std::uint8_t* color)
{
    int result = 0;
    PadDevice_ea3440* device = FindPad_ea47c0(userId, 0);
    if (!device) {
        return 0x8001002d;
    }
    if (device->active) {
        bool isNew;
        PadCommand_ea3440* command = device->AcquireCommand(isNew);
        if (!command) {
            return 0x80010004;
        }
        if (isNew) {
            std::memset(command, 0, sizeof(PadCommand_ea3440));
            command->type = 5;
            command->flags = 2;
            command->red = color[0];
            command->green = color[1];
            command->blue = color[2];
            result = SendPadCommand_ea67c0(device->handle, command, sizeof(PadCommand_ea3440), &OnPadCommandSent_ea3a10);
        } else {
            command->flags |= 2;
            command->type = 5;
            command->red = color[0];
            command->green = color[1];
            command->blue = color[2];
        }
    }
    device->red = color[0];
    device->green = color[1];
    device->blue = color[2];
    return result;
}
