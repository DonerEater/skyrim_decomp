// Source exposure: mixed (community declarations through the included headers, and sibling source through NiPointer.h; the pinned image listing).
// Code origin: the compared function is the array destructor template of reconstruction/bscore/BSTArray_585690.h instantiated here; the element types are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5e1a20 BSTArray<Group5e1a20>::~BSTArray<Group5e1a20>
// CI hash: 0x5e1a20 ??1?$BSTArray@UGroup5e1a20@@@@QEAA@XZ
// Adapted bodies: BSTArray::~BSTArray from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT), through reconstruction/bscore/BSTArray_585690.h.
#include "BSTArray_5e1a20.h"

// Releases every group and its entries, then gives the storage back.
template class BSTArray<Group5e1a20>;
