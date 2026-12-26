// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; the camera path header skyrim/camera/BGSCameraPath_316990.h with the public Fallout 4 sibling names; the shared array header gamebryo/nimain/NiTPrimitiveArray_eee3f0.h, whose sibling-adapted SetAt and Compact bodies (momusdigital/f4_decomp@ac7151ed, CC0-1.0) this function instantiates and the compiler expands in it; community names through skyrim_shared/forms/TESForm.h).
// Code origin: original reconstruction from the pinned image listing; the class is declared in the included header.
// BGSCameraPathManager, InitPendingPaths, pendingPaths, BGSCameraPath, InitParents, IsInitialized: declared and labelled in the included skyrim/camera/BGSCameraPath_316990.h
// NiTPrimitiveArray, SetAt, Compact, data, size: declared and labelled in gamebryo/nimain/NiTPrimitiveArray_eee3f0.h
// TESForm, InitItemImpl: declared and labelled in skyrim_shared/forms/TESForm.h
// path, count, i: GUESS(low)
#pragma once

#include "BGSCameraPath_316990.h"
