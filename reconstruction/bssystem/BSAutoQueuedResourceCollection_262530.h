// Source exposure: mixed (sibling sources; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: BSAutoQueuedResourceCollection::BSAutoQueuedResourceCollection, ::~BSAutoQueuedResourceCollection and BSAutoQueuedResourceCollection::operator-> from the first file below (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_3_f4.cpp:647
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400e1ac0.cpp:116 (the types of the pointer and of the arrow operator)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1409ce020.cpp:52 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141710000_1_o2.cpp:228 resembles BSAutoQueuedResourceCollection::~BSAutoQueuedResourceCollection (found by the origin check; nothing was adapted from it; CC0-1.0)
// BSAutoQueuedResourceCollection: EXE_RTTI
// spCollection, pParent, ePriority, aePriority, apParent: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer, BSTSmartPointerGamebryoRefCount, QueuedFile: from the included headers, labelled there
#pragma once

#include <cstdint>

#include "../bscore/BSTSmartPointer_194880.h"
#include "BSQueuedResourceCollection_194880.h"

// Makes a collection of queued resources when one is first needed and starts its load at the end of the scope.
template <class T>
class BSAutoQueuedResourceCollection
{
public:
    // Starts without a collection.
    BSAutoQueuedResourceCollection(std::uint32_t aePriority, QueuedFile* apParent) : pParent(apParent), ePriority(aePriority) {}

    // Starts the load.
    virtual ~BSAutoQueuedResourceCollection()
    {
        if (spCollection) {
            spCollection->BeginProcessing();
        }
    }

    // The collection, made on the first call.
    const BSTSmartPointer<T, BSTSmartPointerGamebryoRefCount>& operator->()
    {
        if (!spCollection) {
            spCollection.Set(new T(ePriority, pParent));
        }
        return spCollection;
    }

    BSTSmartPointer<T, BSTSmartPointerGamebryoRefCount> spCollection;  // 08
    QueuedFile*                                         pParent;       // 10
    std::uint32_t                                       ePriority;     // 18
};
