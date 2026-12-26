// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the pointer assignment has the shape of the merged bsscript/SkyrimVM_9d7250.cpp; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8dd840 MapValue::operator=
// CI hash: 0x8dd840 ??4MapValue@@QEAAAEAU0@AEBU0@@Z
// Adapted bodies: BSTSmartPointer::operator=, treated as adapted: shaped like the one in the merged bsscript/SkyrimVM_9d7250.cpp
#include "MapValue_8dd840.h"

// Shares the other value's three objects and lets go of the ones held before.
MapValue& MapValue::operator=(const MapValue& a_other) = default;
