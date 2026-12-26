// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; sibling-build symbol names through bscore/MemoryManager.h; run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140db0000_7_f4.cpp:84
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142500000_0_f4.cpp:524 resembles MovementMessage::operatornew, the allocation operator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// MovementMessageReceiver3350a40: GUESS(low)
// Movement, Movement::SPEED_DIRECTIONS, Movement::SPEED_DIRECTIONS::kTotal, Movement::MaxSpeeds, Movement::MaxSpeeds::kWalk, Movement::MaxSpeeds::kRun, Movement::MaxSpeeds::kTotal, Movement::MaxSpeeds::speeds, Movement::MaxSpeeds::rotateWhileMovingRun: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Movement::TypeData, Movement::TypeData::typeName, Movement::TypeData::defaultData, Movement::TypeData::directional, Movement::TypeData::movementSpeed, Movement::TypeData::rotationSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MovementMessage: EXE_RTTI
// MovementMessage::Func2, MovementMessage::Func3, MovementMessageMovementTypeChange: CRASHLOGGER_PDB(59818@2026.10.24)
// MovementMessage::Slot01, MovementMessage::unk0C, BSPathingStreamRead, BSPathingStreamWrite, prevType, nextType, a_prev, a_next, a_stream, a_size, direction, type: GUESS(low); as in skyrim/ai/movement/MovementMessageMovementTypeChange_7a70f0.h
// MovementMessageReceiver3350a40::FunctionSlot01, MovementMessageReceiver3350a40::FunctionSlot02, a_message: GUESS(low); the slots as in skyrim/ai/movement/MovementControllerNPC_798c30.h
// g_movementKey3350a40: GUESS(low); named as in that header; the teardown at 0x17b6a20 shows a pooled string
// BSFixedString, MemoryManager: declared in the merged headers; Actor, Character and its method 0x6b5240: from bsscript/Actor_6c5220.h; AIProcess: from bsscript/Actor_6ad970.h; MovementControllerNPC, MovementRegistrant: from skyrim/ai/movement/MovementControllerNPC_796550.h; labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryManager.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bsscript/Actor_6ad970.h"
#include "../../skyrim/ai/movement/MovementControllerNPC_796550.h"

namespace Movement
{
    struct SPEED_DIRECTIONS
    {
        enum : std::uint32_t
        {
            kTotal = 5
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

    struct TypeData
    {
        // Starts unnamed, with every speed at zero and the last three values at the largest float.
        TypeData() :
            directional(FLT_MAX),
            movementSpeed(FLT_MAX),
            rotationSpeed(FLT_MAX)
        {}

        BSFixedString typeName;       // 00
        MaxSpeeds     defaultData;    // 08
        float         directional;    // 34
        float         movementSpeed;  // 38
        float         rotationSpeed;  // 3C
    };
    static_assert(offsetof(TypeData, defaultData) == 0x08, "TypeData::defaultData offset");
    static_assert(offsetof(TypeData, directional) == 0x34, "TypeData::directional offset");
    static_assert(sizeof(TypeData) == 0x40, "TypeData size");
}

class BSPathingStreamRead;
class BSPathingStreamWrite;

class MovementMessage : public BSIntrusiveRefCounted
{
public:
    virtual ~MovementMessage();                                // 00
    virtual void Slot01() const;                               // 01
    virtual void Func2(BSPathingStreamWrite& a_stream) const;  // 02
    virtual void Func3(BSPathingStreamRead& a_stream);         // 03

    // The engine heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint32_t unk0C;  // 0C
};
static_assert(sizeof(MovementMessage) == 0x10, "MovementMessage size");

// Tells the movement system that an actor changes from one movement type to another.
class MovementMessageMovementTypeChange : public MovementMessage
{
public:
    MovementMessageMovementTypeChange(const Movement::TypeData& a_prev, const Movement::TypeData& a_next);  // callee at 0x7a7340

    Movement::TypeData prevType;  // 10
    Movement::TypeData nextType;  // 50
};
static_assert(sizeof(MovementMessageMovementTypeChange) == 0x90, "MovementMessageMovementTypeChange size");

// What the controller keeps under the name g_movementKey3350a40: it takes messages.
class MovementMessageReceiver3350a40 : public MovementRegistrant
{
public:
    virtual void FunctionSlot01();                                                   // 01
    virtual void FunctionSlot02(const BSTSmartPointer<MovementMessage>& a_message);  // 02
};

extern const BSFixedString g_movementKey3350a40;
