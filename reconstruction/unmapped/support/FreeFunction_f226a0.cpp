// Source exposure: mixed (this project's unit for 0xf22820; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0xf226a0 Functionf226a0
// CI hash: 0xf226a0 ?Functionf226a0@@YA_NMPEAUObjf22820@@0PEBUParamf22820@@1@Z
// 0xf22760 Functionf22760
#include "FreeFunction_f226a0.h"

// Makes sure that both have their data, then runs the test at 0xf24010 on them.
bool Functionf226a0(float a_dt, Objf22820* a_a, Objf22820* a_b, const Paramf22820* a_pA, const Paramf22820* a_pB)
{
    Subf22820* const subA = a_a->sub40;
    Subf22820* const subB = a_b->sub40;
    if (subA->ptr60 == nullptr) {
        Functionf23900(subA);
    }
    if (subB->ptr60 == nullptr) {
        Functionf23900(subB);
    }
    Functionf23910(subA);
    Functionf23910(subB);
    Functionf23fd0(subA, a_pA->val1C);
    Functionf23fd0(subB, a_pB->val1C);
    // The values are read as in the merged Functionf22820, which makes the same call.
    const std::uint32_t valB = a_pB->val18;
    const std::uint32_t valA = a_pA->val18;
    void* const         ptrB = a_pB->ptr10;
    void* const         ptrA = a_pA->ptr10;
    return Functionf24010(subA, a_dt, subB, ptrA, ptrB, valA, valB);
}

// A second copy of the same function.
bool Functionf22760(float a_dt, Objf22820* a_a, Objf22820* a_b, const Paramf22820* a_pA, const Paramf22820* a_pB)
{
    Subf22820* const subA = a_a->sub40;
    Subf22820* const subB = a_b->sub40;
    if (subA->ptr60 == nullptr) {
        Functionf23900(subA);
    }
    if (subB->ptr60 == nullptr) {
        Functionf23900(subB);
    }
    Functionf23910(subA);
    Functionf23910(subB);
    Functionf23fd0(subA, a_pA->val1C);
    Functionf23fd0(subB, a_pB->val1C);
    const std::uint32_t valB = a_pB->val18;
    const std::uint32_t valA = a_pA->val18;
    void* const         ptrB = a_pB->ptr10;
    void* const         ptrA = a_pA->ptr10;
    return Functionf24010(subA, a_dt, subB, ptrA, ptrB, valA, valB);
}
