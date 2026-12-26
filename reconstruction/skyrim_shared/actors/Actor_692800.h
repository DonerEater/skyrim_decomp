// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; solved units of this project; sibling sources, not opened).
// Code origin: original reconstruction from the pinned image listing, except the constructor of Movement::MaxSpeeds, which follows the solved Character_685cd0.h; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:25 resembles MaxSpeeds::MaxSpeeds (found by the similarity scan, not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: the constructor of Movement::MaxSpeeds from the solved Character_685cd0.h.
// SPEED_DIRECTIONS, SPEED_DIRECTION, kLeft, kRight, kForward, kBack, kRotations, Movement::MaxSpeeds, kWalk, kRun, kTotal, speeds, rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_movementType, a_speed, direction, type, kPercent: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstdint>

#include "../refs/HandleManager18ff80_18ff80.h"
#include "../refs/TESObjectREFR_2f60c0.h"

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum SPEED_DIRECTION : std::uint32_t
        {
            kLeft,
            kRight,
            kForward,
            kBack,
            kRotations,

            kTotal
        };
    };

    struct MaxSpeeds
    {
        enum
        {
            kWalk,
            kRun,

            kTotal
        };

        // Starts with every speed at zero.
        MaxSpeeds()
        {
            for (std::int32_t direction = 0; direction < static_cast<std::int32_t>(SPEED_DIRECTIONS::kTotal); ++direction) {
                for (std::int32_t type = 0; type < kTotal; ++type) {
                    speeds[direction][type] = 0.0f;
                }
            }
            rotateWhileMovingRun = 0.0f;
        }

        float speeds[SPEED_DIRECTIONS::kTotal][kTotal];  // 00
        float rotateWhileMovingRun;                      // 28
    };
    static_assert(sizeof(MaxSpeeds) == 0x2C, "MaxSpeeds size");
}
