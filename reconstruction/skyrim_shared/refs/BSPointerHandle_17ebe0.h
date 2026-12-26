// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: from the merged unit of 0x2676c0 (skyrim_shared/refs/BSPointerHandle_2676c0), with the step that empties a stale handle written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPointer, BSPointerHandle, BSHandleRefObject, HandleEntry, g_handleTable, TESObjectREFR: declared and labelled in the included header
// ResolveHandle17ebe0, kIndexMask, kIndexShift, index, age, entry: GUESS(low)
#pragma once

#include "BSPointerHandle_2676c0.h"

// Points a_out at the object that the handle names, or at nothing when the handle is empty or stale. A stale handle is emptied.
// Returns whether a_out holds an object. The merged GetSmartPointer leaves the handle alone.
template <class T>
bool ResolveHandle17ebe0(BSPointerHandle<T>& a_handle, NiPointer<T>& a_out);
