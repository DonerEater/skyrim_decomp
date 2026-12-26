// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: MovementHandlerArbiter_1223dd0::UpdateSmallDelta.
// fTimeDelta, fSpeed, fTranslationY, fAngleZ, fOutSpeed, OutTranslation, OutRotation, agentUpdateData, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// MovementHandlerArbiter_1223dd0::UpdateSmallDelta, MovementHandlerUpdateDataSmallDelta_1223dd0, MovementHandlerOutputDataSmallDelta_1223dd0, StateData, MovementHandlerAgentUpdateData_1223dd0, IMovementAgentDataTrackerSecond_1223dd0, TrackData, State, pAgentsA, pInDataTracker, pOutDataTracker, Translation, Angle, Rotation, x, y, z, data, pUpdateData, pRetData, size, arUpdateData, arRetData, arData, apAgent, apData: GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// MovementHandlerArbiter_1223dd0, MovementArbiter_1223dd0, NiPoint3_1223dd0, IMovementHandlerAgent_1223dd0, MovementData_1223dd0, IMovementAgentDataTracker_1223dd0: STANDIN GUESS(low); names chosen here (an address at the end, or a class so named), body adapted from the file named in the .cpp
// unk00, unk4C, unk5C, unk60, unk0C, capacity, AgentArray, unk08, unk44, Unk_00, Unk_01: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_1223dd0
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_1223dd0) == 0xC, "NiPoint3_1223dd0 size");

// What the code uses of MovementHandlerUpdateDataSmallDelta: Translation, unk4C, Angle and fTimeDelta; the unknown members only keep the places.
struct MovementHandlerUpdateDataSmallDelta_1223dd0
{
    std::uint64_t    unk00[8];     // 00
    NiPoint3_1223dd0 Translation;  // 40
    float            unk4C;        // 4C
    NiPoint3_1223dd0 Angle;        // 50
    std::uint32_t    unk5C[4];     // 5C
    float            fTimeDelta;   // 6C
};

// What the code uses of MovementData: Rotation, fSpeed and Translation.
struct MovementData_1223dd0
{
    NiPoint3_1223dd0 Rotation;     // 00
    float            fSpeed;       // 0C
    NiPoint3_1223dd0 Translation;  // 10
};
static_assert(sizeof(MovementData_1223dd0) == 0x1C, "MovementData_1223dd0 size");

// The output data, which the code reads as MovementData.
struct MovementHandlerOutputDataSmallDelta_1223dd0 : public MovementData_1223dd0
{
};

// What the code uses of MovementHandlerAgentUpdateData: pUpdateData and pRetData.
struct MovementHandlerAgentUpdateData_1223dd0
{
    MovementHandlerUpdateDataSmallDelta_1223dd0* pUpdateData;  // 00
    MovementHandlerOutputDataSmallDelta_1223dd0* pRetData;     // 08
};
static_assert(sizeof(MovementHandlerAgentUpdateData_1223dd0) == 0x10, "MovementHandlerAgentUpdateData_1223dd0 size");

// Partial view of IMovementHandlerAgent: its table up to the last slot that is called.
class IMovementHandlerAgent_1223dd0
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void UpdateSmallDelta(MovementHandlerAgentUpdateData_1223dd0& arData) = 0;  // 02
};

// Partial view of MovementArbiter: its table up to the last slot that is called.
class MovementArbiter_1223dd0
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(MovementArbiter_1223dd0) == 0x18, "MovementArbiter_1223dd0 size");

// What the code uses of IMovementAgentDataTracker: its table up to the last slot that is called.
class IMovementAgentDataTracker_1223dd0
{
public:
    virtual void Unk_00();  // 00
    virtual void TrackData( IMovementHandlerAgent_1223dd0* apAgent, MovementHandlerUpdateDataSmallDelta_1223dd0* apData) = 0;  // 01
};

// What the code uses of IMovementAgentDataTrackerSecond: its table up to the last slot that is called.
class IMovementAgentDataTrackerSecond_1223dd0
{
public:
    virtual void Unk_00();  // 00
    virtual void TrackData( IMovementHandlerAgent_1223dd0* apAgent, MovementHandlerOutputDataSmallDelta_1223dd0* apData) = 0;  // 01
};

// Partial view of MovementHandlerArbiter: State, pAgentsA, pInDataTracker and pOutDataTracker; the unknown members only keep the places.
class MovementHandlerArbiter_1223dd0 : public MovementArbiter_1223dd0
{
public:
    // The values copied from the update data and from the output data.
    struct StateData
    {
        float            fSpeed;          // 00
        float            fTranslationY;   // 04
        float            fAngleZ;         // 08
        float            fTimeDelta;      // 0C
        float            fOutSpeed;       // 10
        NiPoint3_1223dd0 OutTranslation;  // 14
        NiPoint3_1223dd0 OutRotation;     // 20
    };

    // The agents and their number.
    struct AgentArray
    {
        IMovementHandlerAgent_1223dd0** data;      // 00
        std::uint32_t                   capacity;  // 08
        std::uint32_t                   unk0C;     // 0C
        std::uint32_t                   size;      // 10
    };

    // Copies four values of the update data into State, lets every agent update and passes both data to the trackers,
    // then copies the output speed, translation and rotation into State.
    void UpdateSmallDelta(MovementHandlerUpdateDataSmallDelta_1223dd0& arUpdateData, MovementHandlerOutputDataSmallDelta_1223dd0& arRetData);

    StateData                                State;            // 18
    std::uint32_t                            unk44;            // 44
    AgentArray                               pAgentsA;         // 48
    std::uint64_t                            unk60[2];         // 60
    IMovementAgentDataTracker_1223dd0*       pInDataTracker;   // 70
    IMovementAgentDataTrackerSecond_1223dd0* pOutDataTracker;  // 78
};
