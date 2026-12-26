// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::data, Variable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueKind, PackedType, Get, bits, GetText, type, VariableSaver, GetSaveSize: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct BSFixedString
{
    BSFixedString() : data(nullptr) {}

    ~BSFixedString();  // callee at 0xeb1100
    const char* data;  // 00
};
enum class ValueKind : std::int32_t
{
    kNone,
    kObject,
    kString,
    kInt,
    kFloat,
    kBool
};
struct PackedType
{
    ValueKind Get() const { return static_cast<ValueKind>(bits & 0xFFFF); }

    std::uint32_t bits;  // 00
};
class Variable
{
public:
    void GetText(BSFixedString& a_out) const;  // callee at 0x14976a0

    PackedType type;  // 00
};
struct VariableSaver
{
    std::int32_t GetSaveSize(const Variable& a_value) const;
};
