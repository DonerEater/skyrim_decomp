// Source exposure: mixed (CrashLogger PDB names; sibling-build symbol names; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: from the pinned image listing; CompareNullableText and the shape of the operators follow NiString_156ecf0 (pull request 4119 at a9ff0c2244, same contributor, CC0-1.0).
// 0x156ef30 operator!=
// CI hash: 0x156ef30 ??9@YA_NPEBDAEBVNiString@@@Z
// 0x156ef90 operator!=
// CI hash: 0x156ef90 ??9@YA_NAEBVNiString@@0@Z
// Adapted bodies: CompareNullableText and the operators, reconstruction/gamebryo/nimain/NiString_156ecf0.{h,cpp}, pull request 4119 at a9ff0c2244, same contributor, CC0-1.0. Changes: the helper is unchanged, the operators test for inequality.
// Names as labelled in the header.
#include "NiString_156ef30.h"

// Tells whether the plain text a_left differs from the string a_right; the comparison starts from the right operand.
bool operator!=(const char* a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left) != 0;
}

// Tells whether the string a_left differs from the string a_right; the comparison starts from the right operand.
bool operator!=(const NiString& a_left, const NiString& a_right)
{
    return CompareNullableText(a_right.m_kHandle, a_left.m_kHandle) != 0;
}
