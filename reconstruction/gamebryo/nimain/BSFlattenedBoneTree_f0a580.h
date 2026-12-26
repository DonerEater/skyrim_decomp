// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling bodies, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_6_o2.cpp:581
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ba0000_2_o2.cpp:810
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_4_f4.cpp:446
// Adapted bodies: FindBoneByTransformVisitor::operator() from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bb0000_4_f4.cpp:446 (CC0-1.0); this game's bone reference holds a plain pointer and there is no separate found flag
// BSVisit, BSVisitControl, kContinue, kStop: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in RE/B/BSVisit.h
// kSkipChildren, BSVisit::TraverseScenegraphAVObjects, apAVObject, visitor, eControl: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_flattenedBoneTreeRTTI331d718: GUESS(low); the type of the bone tree, because its members are read right after the test
// pworldTransform, pfromChild, arOutBoneRef, apObject (all four in FindBoneByTransformVisitor here), BSFlattenedBoneRef, BSFlattenedBoneRef::spBaseObj, BSFlattenedBoneRef::iBone: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindBoneByTransformVisitor, a_base, a_bone, found, tree, index, node, count: GUESS(low); the sibling visitor has no name of its own
// BSFlattenedBoneTree: from gamebryo/nimain/BSFlattenedBoneTree_ef5080.h; NiAVObject, NiRTTI: from gamebryo/nimain/NiAVObject_8fcd50.h; NiTransform: from gamebryo/nimain/NiPoint3_8fcd50.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/BSFlattenedBoneTree_ef5080.h"
#include "gamebryo/nimain/NiAVObject_8fcd50.h"
#include "gamebryo/nimain/NiPoint3_8fcd50.h"

namespace BSVisit
{
    // What a visitor asks the walk to do next.
    enum BSVisitControl
    {
        kContinue = 0,
        kStop = 1,
        kSkipChildren = 2
    };
}

extern const NiRTTI g_flattenedBoneTreeRTTI331d718;  // rva: 0x331d718

// Names a bone: an object of its own, or a tree and the place of the bone in it.
struct BSFlattenedBoneRef
{
    // Names the bone of the object, or the object itself.
    BSFlattenedBoneRef(NiAVObject* a_base, std::int32_t a_bone) : spBaseObj(a_base), iBone(a_bone) {}

    NiAVObject*  spBaseObj;  // 00
    std::int32_t iBone;      // 08
};

// Looks for the bone that a world transform belongs to.
struct FindBoneByTransformVisitor
{
    // Tests one object, and the bones it holds when it is a flattened tree.
    BSVisit::BSVisitControl operator()(NiAVObject* apObject) const
    {
        BSVisit::BSVisitControl found = BSVisit::kContinue;
        if (apObject == pfromChild) {
            found = BSVisit::kSkipChildren;
        } else if (pworldTransform == &apObject->world) {
            arOutBoneRef = BSFlattenedBoneRef(apObject, -1);
            found = BSVisit::kStop;
        } else if (apObject->GetRTTI() == &g_flattenedBoneTreeRTTI331d718) {
            BSFlattenedBoneTree* tree = static_cast<BSFlattenedBoneTree*>(apObject);
            const std::int32_t   index = tree->RecoverBoneIndex(pworldTransform);
            if (index >= 0) {
                arOutBoneRef = BSFlattenedBoneRef(tree, index);
                found = BSVisit::kStop;
            }
        }
        return found;
    }

    const NiTransform*  pworldTransform;  // 00
    const NiAVObject*   pfromChild;       // 08
    BSFlattenedBoneRef& arOutBoneRef;     // 10
};

namespace BSVisit
{
    template <class T>
    BSVisitControl TraverseScenegraphAVObjects(NiAVObject* apAVObject, T& visitor);
}
