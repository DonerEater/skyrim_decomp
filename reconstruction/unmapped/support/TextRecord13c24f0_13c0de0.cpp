// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: RecordText1364860 and TextRecord13c24f0 follow the units TextRecord1378d60 and TextOrder13c17e0 in unmapped/support of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0); the loop is the compiler's standard template; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13c0de0 std::_Move_backward_unchecked1
// CI hash: 0x13c0de0 ??$_Move_backward_unchecked1@PEAVTextRecord13c24f0@@PEAV1@@std@@YAPEAVTextRecord13c24f0@@PEAV1@00U_General_ptr_iterator_tag@0@@Z
// Adapted bodies: the assignment of RecordText1364860 and the defaulted move of TextRecord13c24f0, from open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord13c24f0_13c0de0.h"

// Moves a range of records to a place that ends further back, the last record first, and returns where the moved range starts.
template TextRecord13c24f0* std::_Move_backward_unchecked1<TextRecord13c24f0*, TextRecord13c24f0*>(
    TextRecord13c24f0*, TextRecord13c24f0*, TextRecord13c24f0*, std::_General_ptr_iterator_tag);
