// Source exposure: binary-analysis (the pinned image listing).
// Code origin: explicit instantiation of the compiler's standard header, in the form of the merged 0x10d060 (std/StdString10d060).
// SPDX-License-Identifier: CC0-1.0
// 0x114cd0 std::_String_val<std::_Simple_types<char>>::_Clamp_suffix_size const
// CI hash: 0x114cd0 ?_Clamp_suffix_size@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBA_K_K0@Z
// Adapted bodies: none; the body is the one in the standard header.
#include "StdString114cd0.h"

// Limits a length to the number of characters that follow the given offset.
// noexcept: the standard header declares this member noexcept.
template std::size_t std::_String_val<std::_Simple_types<char>>::_Clamp_suffix_size(std::size_t, std::size_t) const noexcept;
