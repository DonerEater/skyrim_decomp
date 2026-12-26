// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing; community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; the class layout follows the matched 0xfe48a0 (reconstruction/bssystem/BSIStream_fe48a0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfe4b50 BSTIOStream::TIStream<BSIOStreamTraits>::TIStream<BSIOStreamTraits>
// Adapted bodies: none
// CI hash: 0xfe4b50 ??0?$TIStream@UBSIOStreamTraits@@@BSTIOStream@@QEAA@AEBUBSIOStreamTraits@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "TIStream_fe4b50.h"

// Takes over the opened resource, the open result and the name from the traits object.
template BSTIOStream::TIStream<BSIOStreamTraits>::TIStream(const BSIOStreamTraits& a_traits);
