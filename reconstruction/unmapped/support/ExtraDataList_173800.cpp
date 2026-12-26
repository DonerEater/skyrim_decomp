// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; bsmain/AddCellGrassTask_19edb0.h and gamebryo/nimain/NiPointer_194880.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: ExtraDataList::Function173800.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_9_f4.cpp:151
// Adapted bodies: Function173800, from src/f4staging/f4blk_140090000_9_f4.cpp (0x140099440) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x173800 ExtraDataList::Function173800
// CI hash: 0x173800 ?Function173800@ExtraDataList@@QEAAXAEAV?$BSTSmartPointer@VAddCellGrassTask@@@@@Z
#include "ExtraDataList_173800.h"

// Sets a_out to the task of the list's record of type 0xA7, or to null when there is no such record.
void ExtraDataList::Function173800(BSTSmartPointer<AddCellGrassTask>& a_out)
{
    ExtraTask173800* record = Function17e840(kTaskExtraType);
    AssignTask(a_out, record ? record->task : NiPointer<AddCellGrassTask>(nullptr));
}
