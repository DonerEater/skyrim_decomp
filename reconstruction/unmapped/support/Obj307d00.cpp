// Source exposure: mixed (sibling source, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x307d00 Obj307d00::Function307d00
// CI hash: 0x307d00 ?Function307d00@Obj307d00@@QEAAXXZ
// Adapted bodies: none
#include "Obj307d00.h"

// Frees the items up to the first empty one, then all nodes behind the first.
void Obj307d00::Function307d00()
{
    for (Obj309f90* node = this; node && node->m_item; node = node->m_next) {
        delete static_cast<Item307d00*>(node->m_item);
    }
    Obj309f90* next = m_next;
    while (next) {
        Obj309f90* node = next;
        next = node->m_next;
        node->m_next = nullptr;
        delete m_next;
        m_next = next;
    }
    m_item = nullptr;
}
