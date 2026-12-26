// Source exposure: mixed (the pinned image listing; type names and layout from the CrashLogger PDB; through the included header: sibling game-code body, sibling symbol data; Fallout 4 PDB names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// parentTypeInfo, linkedValid, userFlagCount, variableCount, variableUserFlagCount, initialValueCount, propertyCount, staticFunctionCount, data: CRASHLOGGER_PDB(59818@2026.10.24)
// ObjectTypeInfo14957e0, VisitVariables, Order14957e0, kParentFirst, kUnk1, kParentLast, VisitResult14957e0, kStop, kContinue, kLinked, VariableEntry14957e0, NumberTable14957e0, GetUserFlags, GetVariables, ignorePrevious, VariableNumberer14957e0, numbers, nextNumber, number, variable, last, result, unk00, unk08, unk18, unk28, unk20, unk24, name, table, a_variable, a_visitor, a_order: GUESS(low) STANDIN
// ScatterTable_1496030, SetAtImpl, NoOpPreviousValueFunctor_1496030, FixedString_1496030: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>

#include "../unmapped/support/ScatterTable_1496030.h"

// One variable of a script type.
struct VariableEntry14957e0
{
    FixedString_1496030 name;   // 00
    std::uint64_t       unk08;  // 08
};
static_assert(sizeof(VariableEntry14957e0) == 0x10, "VariableEntry14957e0 size");

// Where the variables of the parent type come.
enum class Order14957e0 : std::int32_t
{
    kParentFirst = 0,
    kUnk1 = 1,
    kParentLast = 2
};

enum class VisitResult14957e0 : std::int32_t
{
    kStop = 0,
    kContinue = 1
};

struct NumberTable14957e0
{
    std::uint64_t        unk00;  // 00
    ScatterTable_1496030 table;  // 08
};

// Gives each variable it visits the next number.
struct VariableNumberer14957e0
{
    VisitResult14957e0 operator()(const VariableEntry14957e0& a_variable)
    {
        const std::uint32_t              number = nextNumber++;
        NoOpPreviousValueFunctor_1496030 ignorePrevious;
        numbers->table.SetAtImpl(a_variable.name, number, ignorePrevious);
        return VisitResult14957e0::kContinue;
    }

    NumberTable14957e0* numbers;     // 00
    std::uint32_t       nextNumber;  // 08
};

// A partial view of a script type.
class ObjectTypeInfo14957e0
{
public:
    static constexpr std::uint32_t kLinked = 3;

    // Passes the variables of this type and, as a_order asks, of its parents to a_visitor until it stops.
    VisitResult14957e0 VisitVariables(VariableNumberer14957e0& a_visitor, Order14957e0 a_order) const;  // compared: 0x14957e0

    // The parts of the data block, one after the other.
    std::uint64_t*        GetUserFlags() const { return static_cast<std::uint64_t*>(data); }
    VariableEntry14957e0* GetVariables() const { return reinterpret_cast<VariableEntry14957e0*>(GetUserFlags() + userFlagCount); }

    std::uint8_t           unk00[0x10];                    // 00
    ObjectTypeInfo14957e0* parentTypeInfo;                 // 10
    std::uint64_t          unk18;                          // 18
    std::uint32_t          linkedValid : 2;                // 20
    std::uint32_t          userFlagCount : 6;              // 20
    std::uint32_t          variableCount : 10;             // 20
    std::uint32_t          variableUserFlagCount : 6;      // 20
    std::uint32_t          unk20 : 8;                      // 20
    std::uint32_t          initialValueCount : 10;         // 24
    std::uint32_t          propertyCount : 10;             // 24
    std::uint32_t          staticFunctionCount : 9;        // 24
    std::uint32_t          unk24 : 3;                      // 24
    std::uint64_t          unk28;                          // 28
    void*                  data;                           // 30
};
static_assert(offsetof(ObjectTypeInfo14957e0, data) == 0x30, "ObjectTypeInfo14957e0::data offset");
