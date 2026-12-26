// Source exposure: mixed (the pinned image listing and its RTTI; through BSStringT_10d660.h, sibling game-code names).
// Code origin: follows the merged unmapped/support/Owner5a9920_5a9920 (0x5a9920); written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5a97e0 Owner5a97e0::Function5a97e0
// CI hash: 0x5a97e0 ?Function5a97e0@Owner5a97e0@@SA_NV?$shared_ptr@UObject5a97e0@@@std@@_N@Z
// 0x5a9bb0 Owner5a97e0::Function5a9bb0
// CI hash: 0x5a9bb0 ?Function5a9bb0@Owner5a97e0@@SA_NV?$shared_ptr@UObject5a97e0@@@std@@@Z
// 0x5aa230 Owner5a97e0::Function5aa230
// CI hash: 0x5aa230 ?Function5aa230@Owner5a97e0@@SA_NV?$shared_ptr@UObject5a97e0@@@std@@@Z
// 0x5aa380 Owner5a97e0::Function5aa380
// CI hash: 0x5aa380 ?Function5aa380@Owner5a97e0@@SA_NV?$shared_ptr@UObject5a97e0@@@std@@@Z
// Adapted bodies: the four functions, from Owner5a9920::ProcessObject in unmapped/support/Owner5a9920_5a9920.cpp (CC0-1.0)
#include "Owner5a97e0_5a97e0.h"

// The numbers under which the two lists are submitted.
constexpr unsigned kNotification5aa230 = 0x3A;
constexpr unsigned kNotification5aa380 = 0x3B;

// The status that has a result of its own, and the two results.
constexpr std::uint32_t kStatus91 = 0x91;
constexpr unsigned kResultStatus91 = 0xFFFFFFFC;
constexpr unsigned kResultOther = 0xFFFFFFF8;

// Returns false when Callee591b80 accepts the status. Otherwise returns true; when the status is zero, first calls
// Function586cf0 on the sub-object and, unless a_skip is set, hands members of the sub-object to the global service.
bool Owner5a97e0::Function5a97e0(std::shared_ptr<Object5a97e0> a_object, bool a_skip)
{
    if (Owner5a9920::Callee591b80(a_object->unk18)) {
        return false;
    }
    if (a_object->unk18 == 0) {
        Sub5a97e0& sub = a_object->unk38;
        sub.Function586cf0();
        if (!a_skip) {
            g_service31e0138->Function12571c0(sub.unkD0, sub.unkB0.QString(), sub.unk48.QString(), sub.GetUnk259());
        }
    }
    return true;
}

// Returns false when Callee591b80 accepts the status. Otherwise calls Function586cf0 on the sub-object, makes a
// Text125ac30 from the object's text, passes the sub-object to its Function589170 and returns true.
bool Owner5a97e0::Function5a9bb0(std::shared_ptr<Object5a97e0> a_object)
{
    if (Owner5a9920::Callee591b80(a_object->unk18)) {
        return false;
    }
    Sub5a97e0& sub = a_object->unk38;
    sub.Function586cf0();
    Text125ac30 text(a_object->unk28.QString());
    text.Function589170(&sub);
    return true;
}

// Returns false when Callee591b80 accepts the status. Otherwise calls Function588720 on the sub-object when the status is
// zero, or submits an empty argument list with a result that depends on the status, and returns true.
bool Owner5a97e0::Function5aa230(std::shared_ptr<Object5a97e0> a_object)
{
    if (Owner5a9920::Callee591b80(a_object->unk18)) {
        return false;
    }
    if (a_object->unk18 == 0) {
        a_object->unk38.Function588720();
    } else {
        Items58cae0 items;
        Submit58cae0(kNotification5aa230, &items, a_object->unk18 != kStatus91 ? kResultOther : kResultStatus91);
    }
    return true;
}

// Returns false when Callee591b80 accepts the status. Otherwise calls Function586e50 on the sub-object when the status is
// zero, or submits an empty argument list with a result that depends on the status, and returns true.
bool Owner5a97e0::Function5aa380(std::shared_ptr<Object5a97e0> a_object)
{
    if (Owner5a9920::Callee591b80(a_object->unk18)) {
        return false;
    }
    if (a_object->unk18 == 0) {
        a_object->unk38.Function586e50();
    } else {
        Items58cae0 items;
        Submit58cae0(kNotification5aa380, &items, a_object->unk18 != kStatus91 ? kResultOther : kResultStatus91);
    }
    return true;
}
