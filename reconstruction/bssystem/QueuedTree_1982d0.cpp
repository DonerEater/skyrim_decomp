// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community declarations; names from the Fallout 4 sibling (f4_decomp); sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1982d0 QueuedTree_1982d0::LoadTreeModel
// CI hash: 0x1982d0 ?LoadTreeModel@QueuedTree_1982d0@@UEAAXXZ
// Adapted bodies: none
// RefrPointer17ed00, kOwnKind, kRequestUnk04, kRequestFlags, context, handle, reference, tree, kind, request, earlierDependencies: GUESS(low)
#include "QueuedTree_1982d0.h"

#include "../bscore/AutoMemContext.h"

using RefrPointer17ed00 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

// Asks for the model of the tree the reference stands for, and notes which dependency of this task it became.
void QueuedTree_1982d0::LoadTreeModel()
{
    constexpr std::uint32_t kOwnKind = 6;  // guess: for references that 0x2e49c0 answers yes for
    constexpr std::uint32_t kRequestUnk04 = 3;
    constexpr std::uint32_t kRequestFlags = 0x1010001;

    AutoMemContext                       context(memoryContext);
    const BSPointerHandle<TESObjectREFR> handle = refHandle;
    RefrPointer17ed00                    reference(handle);
    if (reference) {
        auto* const tree = static_cast<TESObjectTREE*>(reference->baseObject);
        tree->Function1eb580(this, GetModelContext());
        std::uint32_t kind = Function1aa120(tree);
        if (reference->Function2e49c0()) {
            kind = kOwnKind;
        }
        const ModelRequest  request{ kind, kRequestUnk04, kRequestFlags };
        const std::uint32_t earlierDependencies = dependencyCount;
        Function1d1790(tree, request);
        if (earlierDependencies < dependencyCount) {
            firstModelDependency = earlierDependencies;
        }
    }
}
