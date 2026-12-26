// Source exposure: mixed (Fallout 4 PDB names; the pinned image listing; through the included header: community headers, CrashLogger PDB names, 2013 map names, sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing; the shapes come from the merged SweptShape_56b580.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CheckIntersection: SYMBOLS(fo4-pdb); that two swept shapes are tested by an overload of it is a guess
// SweptShape_56eca0: STANDIN SYMBOLS(fo4-pdb); SweptShape there
// QShape, QTranslation, mShape, Translation: SYMBOLS(fo4-pdb)
// CombatMathUtilities, Capsule, Cone, NiPoint3: declared and labelled in SweptShape_56b580.h; Shape_56f780: in Dispatcher_56f780.h
// g_kind32049b4: from unmapped/support/FreeFunction_56e880.h, labelled there
// a_shape1, a_shape2, a_shape, a_translation, relative: GUESS(low)
#pragma once

#include "Dispatcher_56f780.h"
#include "SweptShape_56b580.h"
#include "unmapped/support/FreeFunction_56e880.h"

namespace CombatMathUtilities
{
// A shape and the way it moves.
// RULE-EXCEPTION: R1, the merged SweptShape in SweptShape_56b580.h has private members and no constructor.
template <class T>
class SweptShape_56eca0 : public Shape_56f780
{
public:
    SweptShape_56eca0(const T& a_shape, const NiPoint3& a_translation);

    const T& QShape() const { return mShape; }
    const NiPoint3& QTranslation() const { return Translation; }

private:
    T        mShape;       // 04
    NiPoint3 Translation;  // 28 when T is Capsule, 2C when T is Cone
};
static_assert(sizeof(SweptShape_56eca0<Capsule>) == 0x34, "SweptShape_56eca0<Capsule> size");
static_assert(sizeof(SweptShape_56eca0<Cone>) == 0x38, "SweptShape_56eca0<Cone> size");

// Each kind of swept shape has a type number of its own; this is the one of a swept capsule.
template <>
inline SweptShape_56eca0<Capsule>::SweptShape_56eca0(const Capsule& a_shape, const NiPoint3& a_translation) :
    Shape_56f780(g_kind32049b4),
    mShape(a_shape),
    Translation(a_translation)
{
}

bool CheckIntersection(const SweptShape_56eca0<Capsule>& a_shape1, const Capsule& a_shape2);  // compared callee: 0x56b580
bool CheckIntersection(const SweptShape_56eca0<Capsule>& a_shape1, const Cone& a_shape2);     // compared callee: 0x56b7e0

template <class T>
bool CheckIntersection(const SweptShape_56eca0<Capsule>& a_shape1, const SweptShape_56eca0<T>& a_shape2);
}  // namespace CombatMathUtilities
