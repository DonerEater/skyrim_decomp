// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpSerializedAgentNnEntry: EXE_RTTI
// sizeOfAllAtoms, numContactPoints, numReservedContactPoints, numUserDatasForBodyA, numUserDatasForBodyB, contactPointPropertiesStriding, maxNumContactPoints, info, flags, index, internalData0, rollingFrictionMultiplier, internalData1, data, bodyA, bodyB, bodyAId, bodyBId, useEntityIds, atom, propertiesStream, contactPoints, cpIdMgr, nnEntryData: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// type, agentType, trackInfo, sectors, subTracks, endianCheckBuffer, version: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// SimpleContactInfo, TrackInfo, SimpleContactAtom: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// What the solver keeps for a pair of bodies from step to step.
struct SimpleContactInfo
{
    SimpleContactInfo() :
        flags(0),
        index(3),
        internalData0(0.0f)
    {
        internalData1 = 0.0f;
        rollingFrictionMultiplier = 0.0f;
        for (int i = 0; i < 5; ++i) {
            data[i] = 0;
        }
    }

    std::uint16_t flags;                      // 00
    std::uint16_t index;                      // 02
    float         internalData0;              // 04
    hkHalf        rollingFrictionMultiplier;  // 08
    hkHalf        internalData1;              // 0A
    std::uint32_t data[5];                    // 0C
};
static_assert(sizeof(SimpleContactInfo) == 0x20, "SimpleContactInfo size");

// Describes the contact points between two bodies to the solver.
struct alignas(16) SimpleContactAtom
{
    SimpleContactAtom() :
        type(25)
    {}

    std::uint16_t                 type;                            // 00
    std::uint16_t                 sizeOfAllAtoms;                  // 02
    std::uint16_t                 numContactPoints;                // 04
    std::uint16_t                 numReservedContactPoints;        // 06
    std::uint8_t                  numUserDatasForBodyA;            // 08
    std::uint8_t                  numUserDatasForBodyB;            // 09
    std::uint8_t                  contactPointPropertiesStriding;  // 0A
    std::uint16_t                 maxNumContactPoints;             // 0C
    alignas(16) SimpleContactInfo info;                            // 10
};

// The track of an agent, cut into blocks.
struct TrackInfo
{
    hkArray<void*> sectors;    // 00
    hkArray<void*> subTracks;  // 10
};

// The contacts between two bodies in a form that can be saved.
class hkpSerializedAgentNnEntry : public hkReferencedObject
{
public:
    hkpSerializedAgentNnEntry();
    ~hkpSerializedAgentNnEntry() override;

    void*             bodyA;                 // 10
    void*             bodyB;                 // 18
    std::int64_t      bodyAId;               // 20
    std::int64_t      bodyBId;               // 28
    hkBool            useEntityIds;          // 30
    std::int8_t       agentType;             // 31
    SimpleContactAtom atom;                  // 40
    hkArray<void*>    propertiesStream;      // 70
    hkArray<void*>    contactPoints;         // 80
    hkArray<void*>    cpIdMgr;               // 90
    std::uint8_t      nnEntryData[160];      // A0
    TrackInfo         trackInfo;             // 140
    std::uint8_t      endianCheckBuffer[4];  // 160
    std::int32_t      version;               // 164
};
static_assert(sizeof(hkpSerializedAgentNnEntry) == 0x170, "hkpSerializedAgentNnEntry size");
