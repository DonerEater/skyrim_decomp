// Source exposure: mixed (community declarations through the included headers; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing; the stream classes come from AsyncArchiveStream_eca6c0.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// 0xeca7c0 BSResource::CompressedArchiveStream::`scalar deleting destructor'
// CI hash: 0xeca7c0 ??_GCompressedArchiveStream@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "CompressedArchiveStream_eca7c0.h"

// Releases the name and the source through the members' own destructors.
BSResource::CompressedArchiveStream::~CompressedArchiveStream() = default;
