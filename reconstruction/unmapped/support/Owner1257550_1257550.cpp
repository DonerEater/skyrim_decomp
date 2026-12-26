// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x1257490 (reconstruction/unmapped/support/Owner1257490_1257490.cpp).
// 0x1257550 Owner1257550::Add
// Adapted bodies: Owner1257550::Add, from reconstruction/unmapped/support/Owner1257490_1257490.cpp.
// CI hash: 0x1257550 ?Add@Owner1257550@@QEAA_KPEAVList1257550@@V?$function@$$A6AXXZ@std@@@Z
#include "Owner1257550_1257550.h"

#include <utility>

// Hands the callback to the list and returns its id, or the all-ones value while not enabled.
std::size_t Owner1257550::Add(List1257550* a_list, std::function<void()> a_callback)
{
    std::size_t id = static_cast<std::size_t>(-1);
    if (enabled) {
        id = a_list->Callee12ba520(std::move(a_callback));
    }
    return id;
}
