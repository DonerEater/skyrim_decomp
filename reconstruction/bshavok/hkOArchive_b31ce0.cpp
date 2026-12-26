// Source exposure: mixed (CrashLogger PDB names; the pinned image listing, its reflection data and the message text it prints; community headers, run-time type information, symbol-map names and sibling sources through the included shared headers).
// Code origin: written from the pinned image listing; the error report follows hkGskShape::convertVertexIdsToVertices (reconstruction/bshavok/hkGskShape_1152ef0.cpp, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb31ce0 hkOArchive_b31ce0::Functionb31ce0
// CI hash: 0xb31ce0 ?Functionb31ce0@hkOArchive_b31ce0@@QEAAXW4MemberType_b31ce0@@HHPEAX@Z
// Adapted bodies: the error report, from hkGskShape::convertVertexIdsToVertices (reconstruction/bshavok/hkGskShape_1152ef0.cpp, MIT).
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "hkOArchive_b31ce0.h"

// Writes an array of plain values. Vectors and matrices are written as an array of their four-byte parts; for a
// type that holds no plain data an error is reported and nothing is written.
void hkOArchive_b31ce0::Functionb31ce0(MemberType_b31ce0 a_type, std::int32_t a_elementSize, std::int32_t a_count, void* a_data)
{
    switch (a_type) {
    case TYPE_VECTOR4:
    case TYPE_QUATERNION:
    case TYPE_MATRIX3:
    case TYPE_ROTATION:
    case TYPE_QSTRANSFORM:
    case TYPE_MATRIX4:
    case TYPE_TRANSFORM:
        sub_1409DBC90(a_data, sizeof(float), a_count * static_cast<std::int32_t>(a_elementSize / sizeof(float)));
        break;
    case TYPE_BOOL:
    case TYPE_CHAR:
    case TYPE_INT8:
    case TYPE_UINT8:
    case TYPE_INT16:
    case TYPE_UINT16:
    case TYPE_INT32:
    case TYPE_UINT32:
    case TYPE_INT64:
    case TYPE_UINT64:
    case TYPE_REAL:
    case TYPE_HALF:
        sub_1409DBC90(a_data, a_elementSize, a_count);
        break;
    case TYPE_POINTER:
    case TYPE_FUNCTIONPOINTER:
    case TYPE_ARRAY:
    case TYPE_INPLACEARRAY:
    case TYPE_STRUCT:
    case TYPE_SIMPLEARRAY:
    case TYPE_HOMOGENEOUSARRAY:
    case TYPE_VARIANT:
    case TYPE_ULONG:
        ;  // these types hold no plain data, so they are reported like an unknown type
    default: {
        char        text[0x200];
        hkErrStream stream(text, sizeof(text));
        stream << kUnknownMemberText19e63f8;
        if (g_hkError->Message(kMessageAssert, kUnknownMemberId, text, kCopierSourceFile19e63d8, kUnknownMemberLine)) {
            __debugbreak();  // the reporter asked for a stop at the place of the error
        }
        break;
    }
    }
}
