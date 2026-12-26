// Source exposure: mixed (names and declarations of the sibling decompilation through bssystem/CacheDriveTask_eda0f0.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: CacheDriveTask_eda0f0::CopyStream.
// SyncFunctor_eda370, source, size: GUESS(low)
// CacheDriveTask_eda0f0, CopyStream: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from bssystem/CacheDriveTask_eda0f0.h
// StreamView_eda0f0, CacheContext_eda0f0, CacheDriveOp_eda0f0, Close, ErrorCode, Functioned7e40, Objed7e40, OnComplete, OnError, OnInit, OnPacketWrite, OnUpdateTotalProcessed, Open, Read, TestProgress, Write, buffer, drive, kFileError_eda0f0, kNone, kText_1a45a68, kText_1a45ab8, path, unk38, unk39: from bssystem/CacheDriveTask_eda0f0.h, labelled there
#pragma once

#include <cstdint>

#include "CacheDriveTask_eda0f0.h"

// A source read synchronously and its size.
class SyncFunctor_eda370
{
public:
    BSTSmartPointer<StreamView_eda0f0> source;  // 00
    std::uint64_t                      size;    // 08
};
