// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0x39b440 (unmapped/support/FreeFunction_39b440): source copied, names replaced by placeholders.
// Function39b000, Item39b000, List39b000, Heap39b000, storage, reserved, entries, count, state39b000, heap39b000, init39b000, release39b000, releaseArray39b000: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

struct Item39b000 {
    unsigned char storage[0x60];
    ~Item39b000();
};

struct List39b000 {
    void* reserved[2];
    Item39b000** entries;
    unsigned count;
};

struct Heap39b000;

extern Heap39b000 heap39b000;

extern unsigned state39b000;

void init39b000(Heap39b000*, unsigned*);

void release39b000(Heap39b000*, void*, unsigned);

void Function39b000(List39b000* list);
