// Source exposure: binary-analysis (the pinned image listing).
// Code origin: one explicit instantiation of the compiler's standard header template, written from the pinned image listing; the allocator is that of the merged unit unmapped/support/HookAllocator1382db0.
// SPDX-License-Identifier: CC0-1.0
// 0x1404140 std::vector<Record1404140, HookAllocator1382db0<Record1404140>>::_Umove_if_noexcept
// CI hash: 0x1404140 ?_Umove_if_noexcept@?$vector@URecord1404140@@V?$HookAllocator1382db0@URecord1404140@@@@@std@@AEAAXPEAURecord1404140@@00@Z
// Adapted bodies: none; the function comes from the standard header
// std::vector::_Umove_if_noexcept: the standard library's own name
#include "Record1404140.h"

// Copies the records of a range into the new memory while the vector grows.
template void RecordVector1404140::_Umove_if_noexcept(Record1404140*, Record1404140*, Record1404140*);
