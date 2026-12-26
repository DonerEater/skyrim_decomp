// Source exposure: mixed (the pinned image listing; gamebryo/nimain/NiAVObject_f23b90.h, gamebryo/nimain/NiOBBNode_f3f2d0.h and gamebryo/nimain/NiOBBox_f4e330.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none.
// 0xf3ec60 NiOBBNode::TestCollision
// 0xf3eef0 NiOBBNode::FindCollisions
// CI hash: 0xf3ec60 ?TestCollision@NiOBBNode@@UEAA_NPEAV1@PEAVNiAVObject@@1IIHH@Z
// CI hash: 0xf3eef0 ?FindCollisions@NiOBBNode@@UEAAHPEAV1@PEAVNiOBBRoot@@1PEAVNiAVObject@@2IIHHPEAX@Z
#include "NiOBBNode_f3ec60.h"

// Slot 2: moves the two boxes when their stamps are old, then goes down both trees while the boxes touch and depth is left.
bool NiOBBNode::TestCollision(NiOBBNode* a_other, NiAVObject* a_object, NiAVObject* a_otherObject, std::uint32_t a_depth, std::uint32_t a_otherDepth, std::int32_t a_stamp, std::int32_t a_otherStamp)
{
    if (!a_other) {
        return false;
    }
    UpdateBox(a_object, a_stamp);
    a_other->UpdateBox(a_otherObject, a_otherStamp);
    if (!m_box.TestIntersection(a_other->m_box)) {
        return false;
    }
    if (a_depth && a_otherDepth) {
        if (IsLeaf()) {
            if (!a_other->IsLeaf() && a_other->HasChildren()) {
                return TestCollision(a_other->m_pLeft, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp)
                    || TestCollision(a_other->m_pRight, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp);
            }
        } else if (a_other->IsLeaf()) {
            if (m_pLeft && m_pRight) {
                return m_pLeft->TestCollision(a_other, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp)
                    || m_pRight->TestCollision(a_other, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp);
            }
        } else if (m_pLeft && m_pRight) {
            const std::uint32_t depth = a_depth - 1;
            const std::uint32_t otherDepth = a_otherDepth - 1;
            return m_pLeft->TestCollision(a_other->m_pLeft, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp)
                || m_pLeft->TestCollision(a_other->m_pRight, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp)
                || m_pRight->TestCollision(a_other->m_pLeft, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp)
                || m_pRight->TestCollision(a_other->m_pRight, a_object, a_otherObject, depth, otherDepth, a_stamp, a_otherStamp);
        }
    }
    return true;
}

// Slot 3: moves the two boxes when their stamps are old, then goes down both trees while the boxes touch; the triangles decide where a tree ends.
int NiOBBNode::FindCollisions(NiOBBNode* a_other, NiOBBRoot* a_root, NiOBBRoot* a_otherRoot, NiAVObject* a_object, NiAVObject* a_otherObject, std::uint32_t a_depth, std::uint32_t a_otherDepth, std::int32_t a_stamp, std::int32_t a_otherStamp, void* a_results)
{
    if (!a_other) {
        return 0;
    }
    UpdateBox(a_object, a_stamp);
    a_other->UpdateBox(a_otherObject, a_otherStamp);
    if (!m_box.TestIntersection(a_other->m_box)) {
        return 0;
    }
    if (!a_depth || !a_otherDepth) {
        return Functionf40680(this, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_results);
    }
    if (IsLeaf()) {
        if (!a_other->IsLeaf() && a_other->HasChildren()) {
            int result = FindCollisions(a_other->m_pLeft, a_root, a_otherRoot, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
            result = FindCollisions(a_other->m_pRight, a_root, a_otherRoot, a_object, a_otherObject, a_depth, a_otherDepth - 1, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
        } else {
            const int result = Functionf40680(this, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_results);
            if (result >= 1) {
                return result;
            }
        }
    } else if (a_other->IsLeaf()) {
        if (m_pLeft && m_pRight) {
            int result = m_pLeft->FindCollisions(a_other, a_root, a_otherRoot, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
            result = m_pRight->FindCollisions(a_other, a_root, a_otherRoot, a_object, a_otherObject, a_depth - 1, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
        } else {
            return Functionf40680(this, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_results);
        }
    } else {
        const std::uint32_t depth = a_depth - 1;
        if (m_pLeft && m_pRight) {
            int result = m_pLeft->FindCollisions(a_other, a_root, a_otherRoot, a_object, a_otherObject, depth, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
            result = m_pRight->FindCollisions(a_other, a_root, a_otherRoot, a_object, a_otherObject, depth, a_otherDepth, a_stamp, a_otherStamp, a_results);
            if (result >= 1) {
                return result;
            }
        } else {
            return Functionf40680(this, a_other, a_root, a_otherRoot, a_object, a_otherObject, a_results);
        }
    }
    return 0;
}
