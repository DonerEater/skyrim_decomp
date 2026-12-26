// Source exposure: mixed (the image's run-time type information; one name from the 2013 linker map; the pinned image listing; declarations of unmapped/support/List6b7650.h, bscore/BSTArray_3aa130.h, bscore/BSTArray_4e9760.h, unmapped/support/Reference6b7650.h, bscore/BSTSmartPointer.h, unmapped/support/FreeFunction_125c000.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: the append step (Add and ConstructItems in List6b7650.h) adapted from repository unit 0x27e540 (skyrim_shared/forms/TESObjectARMO_27e540); the rest original, from the pinned image listing.
// 0xbc1ef0 Ownerbc1ef0::AppendTo
// Adapted bodies: Add and ConstructItems in List6b7650.h, from repository unit 0x27e540
// CI hash: 0xbc1ef0 ?AppendTo@Ownerbc1ef0@@QEBA_NAEAVScratchListbc1ef0@@@Z
#include "Ownerbc1ef0_bc1ef0.h"

// Appends a copy of each pointer to a_list. Returns false, and appends nothing, when a_list has no room for all of
// them.
bool Ownerbc1ef0::AppendTo(ScratchListbc1ef0& a_list) const
{
    bool reserved = true;
    if (a_list.ReserveMore(iSize)) {
        const Reference6b7650<CountedObject>*       item = FirstItem();
        const Reference6b7650<CountedObject>* const last = LastItem();
        while (item != last) {
            a_list.Add(*item++);
        }
    } else {
        reserved = false;
    }
    return reserved;
}
