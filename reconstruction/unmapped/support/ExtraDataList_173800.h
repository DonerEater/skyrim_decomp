// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bsmain/AddCellGrassTask_19edb0.h and gamebryo/nimain/NiPointer_194880.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ExtraDataList::Function173800.
// ExtraDataList, Function173800, BSTSmartPointer, ptr, AddCellGrassTask, IncRefCount, DecRefCount, Function17e840: from bsmain/AddCellGrassTask_19edb0.h, labelled there
// NiPointer, _ptr: from gamebryo/nimain/NiPointer_194880.h, labelled there
// old: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// ExtraTask173800, AssignTask, kTaskExtraType, unk00, task, a_out, a_dst, a_src, record: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/AddCellGrassTask_19edb0.h"
#include "../../gamebryo/nimain/NiPointer_194880.h"

// The record type this function asks the list for.
constexpr std::uint32_t kTaskExtraType = 0xA7;

// What the code uses of the record: its task; the unknown member only keeps the place.
struct ExtraTask173800
{
    std::uint8_t unk00[0x28];          // 00
    NiPointer<AddCellGrassTask> task;  // 28; guess: a counted pointer, as it is copied like one
};
static_assert(offsetof(ExtraTask173800, task) == 0x28, "task");

// Makes a_dst refer to the task of a_src, counting the new reference and releasing the old one.
inline void AssignTask(BSTSmartPointer<AddCellGrassTask>& a_dst, const NiPointer<AddCellGrassTask>& a_src)
{
    AddCellGrassTask* old = a_dst.ptr;
    if (old != a_src._ptr) {
        if (a_src._ptr) {
            a_src._ptr->IncRefCount();
        }
        a_dst.ptr = a_src._ptr;
        if (old) {
            old->DecRefCount();
        }
    }
}
