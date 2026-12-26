// Source exposure: mixed (the pinned image listing; the declarations of bscore/BSFixedString.h and unmapped/support/Obj130ef10.h, labelled there).
// Code origin: adapted from this project's reconstruction of 0x130e150 (unmapped/support/Callable130e150).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: adapted from this project's reconstruction of 0x130e150 (unmapped/support/Callable130e150).
// 0x1339680 Callable1339680::CopyTo
// CI hash: 0x1339680 ?CopyTo@Callable1339680@@QEBA?AV?$Holder130ef10@VBase130ef10@@@@PEAX_K@Z
// Recipe: reconstruction/recipes/o2-fpfast.json
#include "Callable1339680.h"

// Copies the callback and stores the copy for the caller, who receives it as a holder of its base.
Holder130ef10<Base130ef10> Callable1339680::CopyTo(void* a_buffer, std::size_t a_size) const
{
    return MakeItem_1332570(Handler1339680(functor), a_buffer, a_size);
}
