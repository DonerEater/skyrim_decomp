// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x15a3580 std::vector<std::int16_t>::_Resize
// CI hash: 0x15a3580 ??$_Resize@V<lambda_06569d7aee9f112244d25d5e54def049>@@@?$vector@FV?$allocator@F@std@@@std@@AEAAX_KV<lambda_06569d7aee9f112244d25d5e54def049>@@@Z
// 0x43dd90 std::vector<float>::_Resize
// CI hash: 0x43dd90 ??$_Resize@V<lambda_a0fd67340d08d33487be225a22701bdb>@@@?$vector@MV?$allocator@M@std@@@std@@AEAAX_KV<lambda_a0fd67340d08d33487be225a22701bdb>@@@Z
// 0x15a46d0 std::vector<char>::resize
// CI hash: 0x15a46d0 ?resize@?$vector@DV?$allocator@D@std@@@std@@QEAAX_K@Z
// 0x15a4820 std::vector<unsigned char>::resize
// CI hash: 0x15a4820 ?resize@?$vector@EV?$allocator@E@std@@@std@@QEAAX_K@Z
// Adapted bodies: none
#include "StdVectorResize_15a3580.h"

// In the first two, the compared function is the step under resize(). The library hands that step a lambda, which has no
// name to write here, so it comes with resize() itself, which is not compared for these two.

// The numbers of a file of face coordinates, which are kept there as rounded 16-bit values.
template void std::vector<std::int16_t>::resize(std::size_t);
// The elements of a matrix.
template void std::vector<float>::resize(std::size_t);
// The two lists of bytes have different element types, because each one has its own function for a length that is too
// large. The first is the type of the buffers that are compared as text; the second is a guess.
template void std::vector<char>::resize(std::size_t);
template void std::vector<unsigned char>::resize(std::size_t);
