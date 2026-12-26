// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// PhysicsData_b97e50: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpPhysicsData
// Result_b97e50, Flags_b97e50, HavokObj_b97e50, AddSystem, hkHelper_b97ef0, Functionb97e50, value, bits, vftable, memSizeAndFlags, referenceCount, unk0C, worldCinfo, systemsData, systemsSize, systemsCapacityAndFlags, unk28, a_val, a_system, a_flag, a_data, a_arg2, a_arg3, a_arg4, a_arg1, a_arg5: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a status value with a user-defined constructor so it returns via hidden pointer.
struct Result_b97e50
{
    Result_b97e50() {}
    explicit Result_b97e50(std::uint8_t a_val) : value(a_val) {}

    std::uint8_t value;  // 00
};

// Stand-in for hkpPhysicsData constructed on the stack.
class PhysicsData_b97e50
{
public:
    PhysicsData_b97e50();
    ~PhysicsData_b97e50();

    void AddSystem(void* a_system, bool a_flag);

    void*         vftable;                  // 00
    std::uint16_t memSizeAndFlags;          // 08
    std::int16_t  referenceCount;           // 0A
    std::uint32_t unk0C;                    // 0C
    void*         worldCinfo;               // 10
    void*         systemsData;              // 18
    std::int32_t  systemsSize;              // 20
    std::int32_t  systemsCapacityAndFlags;  // 24
    std::uint64_t unk28;                    // 28
};
static_assert(sizeof(PhysicsData_b97e50) == 0x30, "PhysicsData_b97e50 size");

// Stand-in for a 32-bit flags wrapper passed by value.
struct Flags_b97e50
{
    std::int32_t bits;  // 00
};

Result_b97e50 hkHelper_b97ef0(PhysicsData_b97e50* a_data, void* a_arg2, Flags_b97e50 a_arg3, void* a_arg4);

// Stand-in namespace class hosting the temporary hkpPhysicsData forwarding helper.
class HavokObj_b97e50
{
public:
    static Result_b97e50 Functionb97e50(void* a_arg1, void* a_arg2, Flags_b97e50 a_arg3, void* a_arg4, bool a_arg5);
};
