// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3eb0.h, labelled there).
// Code origin: adapted from the merged twin 0x4ebca0 and checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x11c9310 Owner11c9310::~Owner11c9310
// CI hash: 0x11c9310 ??1Owner11c9310@@QEAA@XZ
// Adapted bodies: Owner11c9310::~Owner11c9310, from its twin 0x4ebca0 (reconstruction/unmapped/support/Owner4ebca0_4ebca0.cpp, CC0-1.0); added: the release of each element
#include "Owner11c9310_11c9310.h"

// Destroys the counted elements one after another, freeing each page that is used up, then frees the remaining pages and the spare ones.
Owner11c9310::~Owner11c9310()
{
    if (count != 0) {
        do {
            cursor->~Element11c9310();
            ++cursor;
            Page11c9310* page = head;
            std::uint8_t* end = page->elements + sizeof(page->elements);
            if (reinterpret_cast<std::uint8_t*>(cursor) >= end) {
                Page11c9310* next = page->next;
                if (page == first) {
                    unk20 = 0;
                    cursor = nullptr;
                    self = this;
                    first = nullptr;
                } else {
                    cursor = reinterpret_cast<Element11c9310*>(next->elements);
                }
                // Objce3eb0.h declares void Functionce3eb0(std::uint64_t a_arg1), so the page goes in as an integer.
                Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
                head = next;
            }
            --count;
        } while (count != 0);
    }
    Page11c9310* page = head;
    while (page) {
        Page11c9310* next = page->next;
        if (page == first) {
            unk20 = 0;
            cursor = nullptr;
            self = this;
            first = nullptr;
        } else {
            cursor = reinterpret_cast<Element11c9310*>(next->elements);
        }
        Functionce3eb0(reinterpret_cast<std::uint64_t>(page));
        head = next;
        page = next;
    }
    self = this;
    first = nullptr;
    unk20 = 0;
    cursor = nullptr;
    while (spare) {
        Page11c9310* spent = spare;
        Page11c9310* next = spent->next;
        Functionce3eb0(reinterpret_cast<std::uint64_t>(spent));
        spare = next;
    }
}
