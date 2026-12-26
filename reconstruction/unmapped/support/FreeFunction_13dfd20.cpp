// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x13dfd20 Obj_13dfd20::Obj_13dfd20
// Adapted bodies: none.
#include "FreeFunction_13dfd20.h"

// Constructs Obj_13dfd20, optionally parses a prefixed input string, initializes subobjects, and computes status.
Obj_13dfd20::Obj_13dfd20(void* a_owner,
    const char*                a_text,
    void*                      a_argPtrA,
    void*                      a_argPtrB,
    void*                      a_argPtrC) :
    owner(a_owner),
    kind(5),
    paramA(0),
    index(-1),
    ptr20(nullptr),
    flag28(false),
    memberA(),
    memberB(a_argPtrA, a_argPtrB, a_argPtrC)
{
    argPtrA = a_argPtrA;
    argPtrB = a_argPtrB;
    if (!a_text) {
        InitEmpty_13e1730(g_empty_1ad26f8);
    } else {
        bool continueParse = true;
        const char* const found = Strstr_128eea0(a_text, g_sep_18024a0);
        if (found && Strnicmp_128eb30(found, g_prefix_1b0cb28, 8) == 0) {
            a_text = Parse_13e1af0(a_text);
            if (paramA != 200) {
                continueParse = false;
            } else {
                a_text += 2;
                kind = 5;
                paramA = 0;
            }
        }
        if (continueParse) {
            InitStep2(Parse_13e1af0(a_text));
        }
    }
    status = ComputeStatus();
}
