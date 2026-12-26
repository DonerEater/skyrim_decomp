// Source exposure: mixed (the pinned image listing; through MemoryManager.h, the sources that header names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// 0x12740b0 std::vector<std::shared_ptr<SharedItem12740b0>>::_Umove
// CI hash: 0x12740b0 ?_Umove@?$vector@V?$shared_ptr@USharedItem12740b0@@@std@@V?$allocator@V?$shared_ptr@USharedItem12740b0@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@USharedItem12740b0@@@2@PEAV32@00@Z
// Adapted bodies: none
#include "StdVectorMove_12740b0.h"

// The vector is written out as a whole. The compared function moves a range of shared pointers into raw memory. At the end the
// library releases what is left over, an empty range here, through the function at 0x12652d0 that the merged unit
// std/Std_vector_std__shared_ptr_void_12652d0 compares.
template class std::vector<std::shared_ptr<SharedItem12740b0>>;
