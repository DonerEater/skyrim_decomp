// Source exposure: mixed (this project's unit for 0x5971f0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x590510 CollectionOwner_590510::Show
#include "CollectionOwner_590510.h"

#include <vector>

namespace
{
constexpr std::uint32_t kCollectionEvent = 0x3B;  // guess: the kind of the listeners for a collection
}

// Tells the listeners of a kind about one item.
template <class T>
static inline void NotifyListeners(std::uint32_t a_kind, T& a_item, std::uint32_t a_result)
{
    std::vector<T*> items;
    items.push_back(&a_item);
    Function15bb460(a_kind, &items, a_result);
}

// Reads the collection, hands it to the target and tells the listeners.
void CollectionOwner_590510::Show(Target_590510* a_target)
{
    Prepare();
    CollectionInfo info(PathText(path.Get()));
    if (info.Load()) {
        ShowCollection_58bd60(a_target, info);
        NotifyListeners(kCollectionEvent, info, 0);
    }
}
