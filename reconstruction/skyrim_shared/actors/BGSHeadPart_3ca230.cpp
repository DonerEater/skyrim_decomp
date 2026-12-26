// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling sources through the included shared headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3ca230 BGSHeadPart::Function3ca230
// Adapted bodies: none.
#include "BGSHeadPart_3ca230.h"

// The body of the array walk the included header declares: hands each element to the functor and stops
// early when the functor answers Stop.
template <class T, class Allocator>
template <class Functor>
inline BSContainer::ForEachResult BSTArray<T, Allocator>::ForEach(const Functor& a_functor) const
{
    BSContainer::ForEachResult result = BSContainer::Continue;
    if (_size != 0) {
        T* const last = QBuffer() + _size;
        for (T* it = QBuffer(); it != last; ++it) {
            result = a_functor(*it);
            if (result == BSContainer::Stop) {
                break;
            }
        }
    }
    return result;
}

// Updates the hair node of every extra part, then the extra parts of each one in turn.
void BGSHeadPart::Function3ca230(const HeadPartVisitor3ca230& a_visitor)
{
    extraParts.ForEach(ExtraPartFunctor3ca230{ a_visitor });
}

// Updates the hair node of one extra part and visits its own extra parts; never stops the walk.
inline BSContainer::ForEachResult ExtraPartFunctor3ca230::operator()(BGSHeadPart* a_part) const
{
    if (a_part) {
        NiAVObject* const node = NiAVObject::GetBoneFromName(visitor.root, a_part->formEditorID, true);
        Function3cc770(node, visitor.race, visitor.hidden);
        // NOTE: original: the extra parts get a visitor of their own, with the same node, race and flag
        a_part->Function3ca230({ visitor.root, visitor.race, visitor.hidden });
    }
    return BSContainer::Continue;
}
