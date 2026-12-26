// Source exposure: mixed (pinned image listing; project units).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ScriptLocals, ScriptLocals::localList: CRASHLOGGER_PDB(59818@2026.10.24)
// ScriptLocals::SetVariableValue, ScriptLocals::GetVariableValue, ScriptLocals::unk00, ScriptVariable, ScriptVariable::id, ScriptVariable::value, VariableList342340, VariableList342340::item, VariableList342340::next, VariableList342340::IsEmpty: GUESS(low)
// VariableInfo342340, VariableInfo342340::id, VariableInfo342340::unk00, t_infoOwner_tls_0x628, t_info_tls_0x618, t_infoData_tls_0x608, t_infoIndex_tls_0x610, t_valueOwner_tls_0x638, t_valueID_tls_0x614, t_value_tls_0x630, kNoInfoIndex342340, a_id, a_value: GUESS(low)
#pragma once

#include <cstdint>

class ScriptLocals;

// The value of one script variable.
struct ScriptVariable
{
    std::uint32_t id;  // 00
    double value;      // 08
};

// A node of the variable list.
struct VariableList342340
{
    // True for the node of an empty list.
    bool IsEmpty() const { return !next && !item; }

    ScriptVariable* item;       // 00
    VariableList342340* next;  // 08
};

// The description of a variable that a second per-thread cache keeps.
struct VariableInfo342340
{
    std::uint8_t unk00[0x18];  // 00
    std::uint32_t id;          // 18
};

// The cached index when nothing is cached.
constexpr std::int32_t kNoInfoIndex342340 = -1;

// The cache of the last variable description looked up on this thread.
extern __declspec(thread) ScriptLocals* t_infoOwner_tls_0x628;
extern __declspec(thread) VariableInfo342340* t_info_tls_0x618;
extern __declspec(thread) void* t_infoData_tls_0x608;
extern __declspec(thread) std::int32_t t_infoIndex_tls_0x610;

// The cache of the last variable read on this thread.
extern __declspec(thread) ScriptLocals* t_valueOwner_tls_0x638;
extern __declspec(thread) std::uint32_t t_valueID_tls_0x614;
extern __declspec(thread) ScriptVariable* t_value_tls_0x630;

// A partial view of the variables of a running script.
class ScriptLocals
{
public:
    void SetVariableValue(std::uint32_t a_id, double a_value);  // compared: 0x342340
    double GetVariableValue(std::uint32_t a_id);                // compared: 0x3423d0

    std::uint8_t unk00[0x18];        // 00
    VariableList342340* localList;  // 18
};
