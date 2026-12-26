// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the compiler's standard vector template.
// SPDX-License-Identifier: CC0-1.0
// HookAllocator12ffca0, HookedVector12ffca0: from std/HookAllocator12ffca0.h, labelled there
// Entry_1334750, Function1334750: GUESS(low)
#pragma once

#include <cstddef>

#include "std/HookAllocator12ffca0.h"

class Entry_1334750;

// noinline: own body at 0x1285160; the image tail-calls it from 0x1334750
extern template void HookedVector12ffca0<Entry_1334750*>::_Change_array(Entry_1334750** const, const std::size_t, const std::size_t);

void Function1334750(HookedVector12ffca0<Entry_1334750*>& a_vector, std::size_t a_newSize);
