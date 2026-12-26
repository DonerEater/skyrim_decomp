// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; the form follows the matched 0xeca6c0 (reconstruction/bssystem/AsyncArchiveStream_eca6c0.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xeca650 BSResource::ArchiveStream::`scalar deleting destructor'
// CI hash: 0xeca650 ??_GArchiveStream@BSResource@@UEAAPEAXI@Z
// Adapted bodies: the release of the archive, from the matched 0xeca6c0 (reconstruction/bssystem/AsyncArchiveStream_eca6c0.cpp)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
#include "ArchiveStream_eca650.h"

// The name and the archive are released by their own destructors.
BSResource::ArchiveStream::~ArchiveStream() = default;
