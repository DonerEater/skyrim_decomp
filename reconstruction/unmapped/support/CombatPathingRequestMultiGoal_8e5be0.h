// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// LoadBuffer8e5be0, PathingStreamLoad7abae0, PathingLocation11b81e0, Goal8e5be0, GoalArray8e8a90, BSPathingRequest8e5be0, PathingRequest8e51e0, CombatPathingRequestMultiGoal_8e5be0: GUESS(low) STANDIN
// Function637e10, Function637e70, a_data, a_size, a_swapSize, Load, a_value, a_buffer, buffer, Function11b81e0, a_stream, location, unk30, unk34, unk38, unk3C, Function8e8a90, data, capacity, unk0C, size, unk14, Function8e51e0, unk10, refCount, targetHandle, unk104, unk108, unk10C, unk110, x, y, z, navmeshInfo, navmeshInfos, locationFlags, unk2C, LoadGame, goals, unk130, unk148, stream, count, i, goal: GUESS(low)
// pathingCell, triangle, clientData: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class LoadBuffer8e5be0
{
public:
    std::uint32_t Function637e10();
    void Function637e70(void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize);

    template <class T>
    void Load(T& a_value)
    {
        Function637e70(&a_value, sizeof(T), sizeof(T));
    }
};

// guess: lets a path read itself from the save buffer.
class PathingStreamLoad7abae0
{
public:
    explicit PathingStreamLoad7abae0(LoadBuffer8e5be0* a_buffer);
    virtual ~PathingStreamLoad7abae0();  // 00

    LoadBuffer8e5be0* buffer;  // 08
};

class PathingLocation11b81e0
{
public:
    void Function11b81e0(PathingStreamLoad7abae0* a_stream);

    float x;                     // 00
    float y;                     // 04
    float z;                     // 08
    std::uint32_t unk0C;         // 0C
    void* navmeshInfo;           // 10
    void* navmeshInfos;          // 18
    void* pathingCell;           // 20
    std::uint16_t triangle;      // 28
    std::uint8_t locationFlags;  // 2A
    std::uint8_t clientData;     // 2B
    std::uint32_t unk2C;         // 2C
};

struct Goal8e5be0
{
    PathingLocation11b81e0 location;  // 00
    float unk30;                      // 30
    std::uint32_t unk34;              // 34
    float unk38;                      // 38
    std::uint32_t unk3C;              // 3C
};

class GoalArray8e8a90
{
public:
    void Function8e8a90(std::uint32_t a_size);

    Goal8e5be0* data;        // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};

class BSPathingRequest8e5be0
{
public:
    virtual ~BSPathingRequest8e5be0();  // 00

    std::uint32_t refCount;     // 08
    std::uint32_t unk0C;        // 0C
    std::uint64_t unk10[0x1E];  // 10
};

class PathingRequest8e51e0 : public BSPathingRequest8e5be0
{
public:
    void Function8e51e0(LoadBuffer8e5be0* a_buffer);

    std::uint32_t targetHandle;  // 100
    std::uint32_t unk104;        // 104
    std::uint32_t unk108;        // 108
    std::uint32_t unk10C;        // 10C
    std::uint64_t unk110;        // 110
};

class CombatPathingRequestMultiGoal_8e5be0 : public PathingRequest8e51e0
{
public:
    void LoadGame(LoadBuffer8e5be0* a_buffer);  // virtual in the game, slot 0C; the slots before it are not modelled here

    GoalArray8e8a90 goals;      // 118
    std::uint8_t unk130[0x18];  // 130
    std::uint32_t unk148;       // 148
};
