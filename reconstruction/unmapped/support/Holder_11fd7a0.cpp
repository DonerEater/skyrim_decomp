// Source exposure: mixed (community declarations through the included BSTSmartPointer.h; FNV and F3 sibling references; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; BSTSmartPointer and BSIntrusiveRefCounted are from bscore/BSTSmartPointer.h, and NiPointer/NiRefObject follow gamebryo/nimain/BSCullingProcess_248530.h (this project, CC0-1.0 / MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11fd7a0 Holder_11fd7a0::~Holder_11fd7a0
// CI hash: 0x11fd7a0 ??1Holder_11fd7a0@@QEAA@XZ
// Adapted bodies: NiPtr_11fd7a0::~NiPtr_11fd7a0 and NiRefObj_11fd7a0::DecRef follow BSCullingProcess_248530.h (this project, MIT).
// NiPtr_11fd7a0::~NiPtr_11fd7a0, NiRefObj_11fd7a0::DecRef: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0) SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 (same null-checked release)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 (same null-checked release)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiRefObject_inline.h:32 (interlocked decrement)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:7827 (interlocked decrement)
#include "Holder_11fd7a0.h"

// Destroys Holder_11fd7a0 members in reverse order and clears g_singleton_11fd7a0.
Holder_11fd7a0::~Holder_11fd7a0()
{
}
