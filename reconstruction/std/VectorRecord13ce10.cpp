// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing over the compiler's standard headers; the element follows the merged unmapped/support/FreeFunction_13bda0.h, the copy loops and their guard follow the merged unmapped/support/Obj11f940.
// SPDX-License-Identifier: CC0-1.0
// 0x13ce10 RecordVector13ce10::Function13ce10
// CI hash: 0x13ce10 ?Function13ce10@RecordVector13ce10@@QEAAXPEBUVectorRecord13ce10@@0PEAU2@@Z
// 0x13d4f0 RecordVector13ce10::Function13d4f0
// CI hash: 0x13d4f0 ?Function13d4f0@RecordVector13ce10@@QEAAXPEBUVectorRecord13ce10@@0PEAU2@@Z
// 0x13dd30 std::_Uninitialized_move_unchecked
// CI hash: 0x13dd30 ??$_Uninitialized_move_unchecked@PEAUVectorRecord13ce10@@PEAU1@@std@@YAPEAUVectorRecord13ce10@@QEAU1@00@Z
// 0x13e0f0 Function13e0f0
// CI hash: 0x13e0f0 ?Function13e0f0@@YAPEAUVectorRecord13ce10@@PEBU1@0PEAU1@AEAV?$allocator@UVectorRecord13ce10@@@std@@@Z
// 0x13e620 std::_Uninitialized_move_unchecked1
// CI hash: 0x13e620 ??$_Uninitialized_move_unchecked1@PEAUVectorRecord13ce10@@PEAU1@@std@@YAPEAUVectorRecord13ce10@@PEAU1@QEAU1@1U_General_ptr_iterator_tag@0@@Z
// 0x13e8e0 Function13e8e0
// CI hash: 0x13e8e0 ?Function13e8e0@@YAPEAUVectorRecord13ce10@@PEBU1@0PEAU1@AEAV?$allocator@UVectorRecord13ce10@@@std@@@Z
// Adapted bodies: the four copy functions and Backout13ce10 follow Obj11f940::CopyRange and Backout11f940, reconstruction/unmapped/support/Obj11f940.{h,cpp}, CC0-1.0. Changes: the element, and the guard destroys its range through the standard library.
#include "VectorRecord13ce10.h"

// Copies the records in [a_first, a_last) into raw storage at a_dest.
void RecordVector13ce10::Function13ce10(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last, VectorRecord13ce10* a_dest)
{
    Backout13ce10 backout(a_dest, unk00);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    backout.Release();
}

// Copies the records in [a_first, a_last) into raw storage at a_dest.
void RecordVector13ce10::Function13d4f0(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last, VectorRecord13ce10* a_dest)
{
    Backout13ce10 backout(a_dest, unk00);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    backout.Release();
}

// Moves a range of records into raw storage and returns the new end; chooses the way to move.
template VectorRecord13ce10* std::_Uninitialized_move_unchecked(
    VectorRecord13ce10* const, VectorRecord13ce10* const, VectorRecord13ce10* const);

// Copies the records in [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
VectorRecord13ce10* Function13e0f0(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last,
    VectorRecord13ce10* a_dest, std::allocator<VectorRecord13ce10>& a_allocator)
{
    Backout13ce10 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}

// The general loop of the move: one record after the other, then the new end.
template VectorRecord13ce10* std::_Uninitialized_move_unchecked1(
    VectorRecord13ce10*, VectorRecord13ce10* const, VectorRecord13ce10* const, std::_General_ptr_iterator_tag);

// Copies the records in [a_first, a_last) into raw storage at a_dest and returns the end of the copies.
VectorRecord13ce10* Function13e8e0(const VectorRecord13ce10* a_first, const VectorRecord13ce10* a_last,
    VectorRecord13ce10* a_dest, std::allocator<VectorRecord13ce10>& a_allocator)
{
    Backout13ce10 backout(a_dest, a_allocator);
    for (; a_first != a_last; ++a_first) {
        backout.EmplaceBack(*a_first);
    }
    return backout.Release();
}
