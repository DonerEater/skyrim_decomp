// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing.
// 0x156ecf0 operator==
// CI hash: 0x156ecf0 ??8@YA_NAEBVNiString@@PEBD@Z
// 0x156f160 operator<
// CI hash: 0x156f160 ??M@YA_NAEBVNiString@@0@Z
// 0x156f220 operator>
// CI hash: 0x156f220 ??O@YA_NAEBVNiString@@PEBD@Z
// 0x156f400 operator<=
// CI hash: 0x156f400 ??N@YA_NAEBVNiString@@PEBD@Z
// 0x156f4c0 operator<=
// CI hash: 0x156f4c0 ??N@YA_NPEBDAEBVNiString@@@Z
// 0x156f520 operator<=
// CI hash: 0x156f520 ??N@YA_NAEBVNiString@@0@Z
// 0x156f5e0 operator>=
// CI hash: 0x156f5e0 ??P@YA_NAEBVNiString@@PEBD@Z
// 0x156f700 operator>=
// CI hash: 0x156f700 ??P@YA_NAEBVNiString@@0@Z
// 0x156f8a0 operator==
// CI hash: 0x156f8a0 ??8@YA_NAEBVNiString@@0@Z
// Adapted bodies: none.
// Names as labelled in the header.
#include "NiString_156ecf0.h"

// Tells whether the string a_left is equal to the plain text a_right.
bool operator==(const NiString& a_left, const char* a_right)
{
    return CompareNullableText(a_left.m_kHandle, a_right) == 0;
}

// Tells whether the string a_left comes before the string a_right; the comparison starts from the right operand.
bool operator<(const NiString& a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left.m_kHandle) > 0;
}

// Tells whether the string a_left comes after the plain text a_right.
bool operator>(const NiString& a_left, const char* a_right)
{
    return CompareNullableText(a_left.m_kHandle, a_right) > 0;
}

// Tells whether the string a_left comes before or is equal to the plain text a_right.
bool operator<=(const NiString& a_left, const char* a_right)
{
    return CompareNullableText(a_left.m_kHandle, a_right) <= 0;
}

// Tells whether the plain text a_left comes before or is equal to the string a_right; the comparison starts from the right operand.
bool operator<=(const char* a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left) >= 0;
}

// Tells whether the string a_left comes before or is equal to the string a_right; the comparison starts from the right operand.
bool operator<=(const NiString& a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left.m_kHandle) >= 0;
}

// Tells whether the string a_left comes after or is equal to the plain text a_right.
bool operator>=(const NiString& a_left, const char* a_right)
{
    return CompareNullableText(a_left.m_kHandle, a_right) >= 0;
}

// Tells whether the string a_left comes after or is equal to the string a_right; the comparison starts from the right operand.
bool operator>=(const NiString& a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left.m_kHandle) <= 0;
}

// Tells whether the string a_left is equal to the string a_right; the comparison starts from the right operand.
bool operator==(const NiString& a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left.m_kHandle) == 0;
}
