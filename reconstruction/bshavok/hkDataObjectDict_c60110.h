// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkDataObjectDict_c60110::SetFloatMember, hkDataObjectDict_c60110, MemberAccess_c60110: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// SetFloatMember, FindWriteMember, FloatEntry_c60110, a_handle, a_type, a_value, entries, unknown00, unknown18, value, index, kFloatType: GUESS(low); one float member written through the lookup
#pragma once

#include <cstdint>

struct MemberHandle_c60110;

struct FloatEntry_c60110 {
    std::uint64_t unknown00;  // 00
    float value;              // 08
};

// Where the lookup found the member.
struct MemberAccess_c60110 {
    std::uint64_t unknown00;  // 00
    int index;                // 08
};

// Partial view of hkDataObjectDict: writing a float member.
class hkDataObjectDict_c60110 {
public:
    static constexpr int kFloatType = 3;

    void SetFloatMember(const MemberHandle_c60110* a_handle, float a_value);  // compared: 0xc60110

    std::uint8_t unknown00[0x18];  // 00
    FloatEntry_c60110* entries;    // 18

private:
    MemberAccess_c60110 FindWriteMember(const MemberHandle_c60110* a_handle, int a_type);  // callee at 0xc5f220
};
