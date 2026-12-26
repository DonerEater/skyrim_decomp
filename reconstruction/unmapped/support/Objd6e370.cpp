// Source exposure: mixed (CrashLogger PDB names, through Objd6e480_d6e480.h; the pinned image listing).
// Code origin: twin of the merged 0xd6e480 (reconstruction/unmapped/support/Objd6e480_d6e480), whose list it includes; checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xd6e370 Objd6e370::Functiond6e370
// CI hash: 0xd6e370 ?Functiond6e370@Objd6e370@@QEAAXI@Z
// Adapted bodies: Objd6e370::Functiond6e370 from Objd6e480::Functiond6e480 of the merged unmapped/support/Objd6e480_d6e480.cpp (CC0-1.0).
#include "Objd6e370.h"

// Walks the list up to its end marker and hands the value to each node; the next node is read first,
// so a node may unlink itself during the call.
void Objd6e370::Functiond6e370(std::uint32_t a_value)
{
    Noded6e480* node = unk10.next;
    if (node != nullptr) {
        while (node != GetEnd()) {
            Noded6e480* current = node;
            node = node->next;
            current->Unk_01(this, a_value);
        }
    }
}
