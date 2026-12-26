// Source exposure: mixed (community headers; executable RTTI; the pinned image listing).
// Code origin: the class follows the merged 0x120cf0 (thirdparty/scaleform/GFile_120cf0.h), checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x120c80 GRefCountImplCore::GRefCountImplCore
// CI hash: 0x120c80 ??0GRefCountImplCore@@QEAA@XZ
// Adapted bodies: the constructor, from the inline one in the merged thirdparty/scaleform/GFile_120cf0.h.
#include "GRefCountImplCore_120c80.h"

// Starts an object with one reference.
GRefCountImplCore::GRefCountImplCore() :
    _refCount(1)
{
}
