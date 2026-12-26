// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, its reflection data and the message text it prints; community headers, run-time type information, symbol-map names and sibling sources through the included shared headers).
// Code origin: written from the pinned image listing; the error report follows hkGskShape::convertVertexIdsToVertices (reconstruction/bshavok/hkGskShape_1152ef0.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkOArchive_b31ce0: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the merged hkOArchive view plus the member function compared here
// hkOArchive_b31ce0::Functionb31ce0, a_type, a_elementSize, a_count, a_data, text, stream: GUESS(low); the CrashLogger name of the function only repeats an old address
// MemberType_b31ce0: GUESS(low); the enumeration that the Havok class members of the image use for their type
// TYPE_BOOL, TYPE_CHAR, TYPE_INT8, TYPE_UINT8, TYPE_INT16, TYPE_UINT16, TYPE_INT32, TYPE_UINT32, TYPE_INT64, TYPE_UINT64, TYPE_REAL, TYPE_VECTOR4, TYPE_QUATERNION, TYPE_MATRIX3, TYPE_ROTATION, TYPE_QSTRANSFORM, TYPE_MATRIX4, TYPE_TRANSFORM: OBSERVED; names and values from the image's reflection data
// TYPE_POINTER, TYPE_FUNCTIONPOINTER, TYPE_ARRAY, TYPE_INPLACEARRAY, TYPE_STRUCT, TYPE_SIMPLEARRAY, TYPE_HOMOGENEOUSARRAY, TYPE_VARIANT, TYPE_ULONG, TYPE_HALF: OBSERVED; names and values from the image's reflection data
// kUnknownMemberText19e63f8, kCopierSourceFile19e63d8, kUnknownMemberId, kUnknownMemberLine: GUESS(low)
// hkOArchive, sub_1409DBC90, hkErrStream, g_hkError, kMessageAssert: from bshavok/hkOArchive_ab7b90.h and bshavok/hkgpConvexHull_10f36d0.h (with bshavok/bhkRigidBody.h), labelled there
#pragma once

#include <cstdint>

#include "hkOArchive_ab7b90.h"
#include "hkgpConvexHull_10f36d0.h"

// The types a member of a Havok class can have; only the ones the compared function names.
enum MemberType_b31ce0 : std::int32_t
{
    TYPE_BOOL = 1,
    TYPE_CHAR = 2,
    TYPE_INT8 = 3,
    TYPE_UINT8 = 4,
    TYPE_INT16 = 5,
    TYPE_UINT16 = 6,
    TYPE_INT32 = 7,
    TYPE_UINT32 = 8,
    TYPE_INT64 = 9,
    TYPE_UINT64 = 10,
    TYPE_REAL = 11,
    TYPE_VECTOR4 = 12,
    TYPE_QUATERNION = 13,
    TYPE_MATRIX3 = 14,
    TYPE_ROTATION = 15,
    TYPE_QSTRANSFORM = 16,
    TYPE_MATRIX4 = 17,
    TYPE_TRANSFORM = 18,
    TYPE_POINTER = 20,
    TYPE_FUNCTIONPOINTER = 21,
    TYPE_ARRAY = 22,
    TYPE_INPLACEARRAY = 23,
    TYPE_STRUCT = 25,
    TYPE_SIMPLEARRAY = 26,
    TYPE_HOMOGENEOUSARRAY = 27,
    TYPE_VARIANT = 28,
    TYPE_ULONG = 30,
    TYPE_HALF = 32,
};

// The message for a member type that cannot be written as plain data.
extern const char kUnknownMemberText19e63f8[];  // 0x19e63f8
// The name of the source file the message is reported for.
extern const char kCopierSourceFile19e63d8[];  // 0x19e63d8

// The number and the source line the error is reported under.
constexpr std::int32_t kUnknownMemberId = 0x747E1E03;
constexpr std::int32_t kUnknownMemberLine = 258;

class hkOArchive_b31ce0 : public hkOArchive
{
public:
    // Writes an array of plain values; vectors and matrices go out as their four-byte parts.
    void Functionb31ce0(MemberType_b31ce0 a_type, std::int32_t a_elementSize, std::int32_t a_count, void* a_data);  // compared: 0xb31ce0
};
