// Source exposure: mixed (the included merged headers; the pinned image listing).
// Code origin: the smart pointer and its assignment are those of the merged twin at 0x49fe60 (skyrim/ai/TESCustomPackageData_49fe60); the counted object it holds here is written from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d5920 BSTSmartPointer<RefCounted11d5920>::operator=
// CI hash: 0x11d5920 ??4?$BSTSmartPointer@URefCounted11d5920@@@@QEAAAEAV0@PEAURefCounted11d5920@@@Z
// Adapted bodies: the header's Retain and Drop follow those of BGSPackageDataNameMap in the merged skyrim/ai/TESCustomPackageData_49fe60.h
#include "BSTSmartPointer_11d5920.h"

// Holds the new object, lets go of the old one, frees that one with its last reference, and returns this pointer.
template BSTSmartPointer<RefCounted11d5920>& BSTSmartPointer<RefCounted11d5920>::operator=(RefCounted11d5920* replacement);
