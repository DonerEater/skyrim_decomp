// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x13a6a0 std::basic_stringbuf<char>::seekpos
// CI hash: 0x13a6a0 ?seekpos@?$basic_stringbuf@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@MEAA?AV?$fpos@U_Mbstatet@@@2@V32@H@Z
// 0xa74c80 std::basic_filebuf<char>::_Endwrite
// CI hash: 0xa74c80 ?_Endwrite@?$basic_filebuf@DU?$char_traits@D@std@@@std@@IEAA_NXZ
// Adapted bodies: none
#include "StdStreamBuffers_13a6a0.h"

// Moves the read and write positions of a text in memory.
template std::stringbuf::pos_type std::basic_stringbuf<char>::seekpos(std::stringbuf::pos_type, std::ios_base::openmode);

// Writes the bytes that bring a file with a multibyte encoding back to its first state.
template bool std::basic_filebuf<char>::_Endwrite();
