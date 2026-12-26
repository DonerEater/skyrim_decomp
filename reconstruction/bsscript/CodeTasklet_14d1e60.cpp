// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and 2013 map names through the included bsscript/CodeTasklet_14d16e0.h; through its merged headers also FO4 PDB hints and sibling sources).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14d1e60 BSScript::Internal::CodeTasklet_14d1e60::ExecuteCompareEqual
// 0x14d3850 BSScript::Internal::CodeTasklet_14d1e60::ExecuteArrayLength
// 0x14d3df0 BSScript::Internal::CodeTasklet_14d1e60::ExecuteArraySetElement
// Adapted bodies: none.
#include "CodeTasklet_14d1e60.h"

namespace BSScript
{
namespace Internal
{
// Stores whether two values are equal. Values of different types are only compared when one of them is none.
void CodeTasklet_14d1e60::ExecuteCompareEqual(InstructionReader& a_reader)
{
    Operand target;
    Operand lhsOperand;
    Operand rhsOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, lhsOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, rhsOperand) && operandsRead;
    Variable lhs;
    Variable rhs;
    if (operandsRead && LoadOperand(lhsOperand, lhs) && LoadOperand(rhsOperand, rhs)) {
        if (!(lhs.varType == rhs.varType)) {
            if (!(lhs.varType == TypeInfo(TypeInfo::kNone)) && !(rhs.varType == TypeInfo(TypeInfo::kNone))) {
                ReportError(g_str_1b2c060);
            } else {
                StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), IsNoneValue(lhs) && IsNoneValue(rhs)), false, false, 0);
            }
        } else {
            const std::int32_t order = CompareValues(lhs, rhs);
            StoreValue(target, Variable(TypeInfo(TypeInfo::kBool), order == 0), false, false, 0);
        }
    }
}

// Stores the number of elements of an array; a none array has none.
void CodeTasklet_14d1e60::ExecuteArrayLength(InstructionReader& a_reader)
{
    Operand target;
    Operand source;
    // The second operand is read even when the first one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, target) && operandsRead;
    operandsRead = ReadOperand(a_reader, source) && operandsRead;
    Variable value;
    if (operandsRead && LoadOperand(source, value)) {
        if (!value.varType.IsArray()) {
            ReportError(g_str_1b2c2a0);
        } else {
            const BSTSmartPointer<Array> array = value.GetArray();
            const std::uint32_t size = array ? array->size : 0;
            Variable length{TypeInfo(TypeInfo::kInt)};
            length.value.bits = size;  // fills the whole word
            StoreValue(target, length, false, false, 0);
        }
    }
}

// Stores a value into one element of an array; the index must be an integer.
void CodeTasklet_14d1e60::ExecuteArraySetElement(InstructionReader& a_reader)
{
    Operand arrayOperand;
    Operand indexOperand;
    Operand valueOperand;
    // Every operand is read even when an earlier one makes no sense.
    bool operandsRead = true;
    operandsRead = ReadOperand(a_reader, arrayOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, indexOperand) && operandsRead;
    operandsRead = ReadOperand(a_reader, valueOperand) && operandsRead;
    Variable index;
    Variable value;
    if (operandsRead && LoadOperand(indexOperand, index) && LoadOperand(valueOperand, value)) {
        if (!(index.varType == TypeInfo(TypeInfo::kInt))) {
            ReportError(g_str_1b2c2d8);
        } else {
            StoreValue(arrayOperand, value, false, true, GetInt(index));
        }
    }
}
}
}
