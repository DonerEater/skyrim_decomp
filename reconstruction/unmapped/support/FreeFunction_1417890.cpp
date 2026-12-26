// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing; explicit instantiation of the standard library allocate_shared template.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1417890 std::allocate_shared<Item_1417890, Alloc_1417890<Item_1417890>, const std::shared_ptr<Dep_1417890>&, Counter_1417890* const&, const std::uint16_t&, const std::uint16_t&>
// CI hash: 0x1417890 ??$allocate_shared@UItem_1417890@@U?$Alloc_1417890@UItem_1417890@@@@AEBV?$shared_ptr@UDep_1417890@@@std@@AEBQEAUCounter_1417890@@AEBGAEBG@std@@YA?AV?$shared_ptr@UItem_1417890@@@0@AEBU?$Alloc_1417890@UItem_1417890@@@@AEBV?$shared_ptr@UDep_1417890@@@0@AEBQEAUCounter_1417890@@AEBG3@Z
// Adapted bodies: none
#include "FreeFunction_1417890.h"

// Allocates and constructs an Item_1417890 managed by std::shared_ptr via Alloc_1417890.
template std::shared_ptr<Item_1417890> std::allocate_shared<
    Item_1417890,
    Alloc_1417890<Item_1417890>,
    const std::shared_ptr<Dep_1417890>&,
    Counter_1417890* const&,
    const std::uint16_t&,
    const std::uint16_t&>(
    const Alloc_1417890<Item_1417890>&,
    const std::shared_ptr<Dep_1417890>&,
    Counter_1417890* const&,
    const std::uint16_t&,
    const std::uint16_t&);
