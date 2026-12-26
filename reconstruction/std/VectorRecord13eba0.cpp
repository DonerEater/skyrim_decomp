// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the functions are the compiler's own standard library templates; the element follows VectorRecord13ce10 of std/VectorRecord13ce10.h in pull request 4172 at 718529bc42 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13eba0 std::vector<VectorRecord13eba0>::_Emplace_back_with_unused_capacity<const VectorRecord13eba0&>
// CI hash: 0x13eba0 ??$_Emplace_back_with_unused_capacity@AEBUVectorRecord13eba0@@@?$vector@UVectorRecord13eba0@@V?$allocator@UVectorRecord13eba0@@@std@@@std@@AEAAXAEBUVectorRecord13eba0@@@Z
// 0x13ec90 std::_Default_allocator_traits<std::allocator<VectorRecord13eba0>>::construct<VectorRecord13eba0, const VectorRecord13eba0&>
// CI hash: 0x13ec90 ??$construct@UVectorRecord13eba0@@AEBU1@@?$_Default_allocator_traits@V?$allocator@UVectorRecord13eba0@@@std@@@std@@SAXAEAV?$allocator@UVectorRecord13eba0@@@1@QEAUVectorRecord13eba0@@AEBU3@@Z
// Adapted bodies: the element from VectorRecord13ce10.h, pull request 4172 at 718529bc42 (same contributor, CC0-1.0).
#include "VectorRecord13eba0.h"

// Appends a copy of the record; the caller has made sure that there is room for it.
template decltype(auto) std::vector<VectorRecord13eba0>::_Emplace_back_with_unused_capacity<const VectorRecord13eba0&>(const VectorRecord13eba0&);

// Builds a record in place as a copy of another one; the allocator is not used.
template void std::_Default_allocator_traits<std::allocator<VectorRecord13eba0>>::construct<VectorRecord13eba0, const VectorRecord13eba0&>(
    std::allocator<VectorRecord13eba0>&, VectorRecord13eba0* const, const VectorRecord13eba0&);
