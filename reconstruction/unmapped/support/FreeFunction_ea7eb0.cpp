// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xea7eb0 Functionea7eb0
// Adapted bodies: none
#include "FreeFunction_ea7eb0.h"

#include <cstdlib>
#include <cstring>

// Frees a pending allocation through the custom release hook when installed or std::free.
static inline void ReleaseBuffer_ea7eb0(void* a_ptr)
{
    if (a_ptr != nullptr) {
        if (g_freeFn_ea7eb0 != nullptr) {
            g_freeFn_ea7eb0(a_ptr);
        } else {
            std::free(a_ptr);
        }
    }
}

// Reclaims inactive pending entries, clears matching slot flags, and zeroes each reclaimed entry.
void Functionea7eb0()
{
    for (int i = 0; i < 4; ++i) {
        PendingEntry_ea7eb0& entry = g_pending_ea7eb0[i];
        if (entry.ptr08 == nullptr || entry.flag00 != 0) {
            continue;
        }

        std::uint8_t byteIdx = 0;
        for (; byteIdx < 6; ++byteIdx) {
            if (entry.id01[byteIdx] != 0) {
                break;
            }
        }

        if (byteIdx != 6) {
            for (int j = 0; j < 8; ++j) {
                SlotEntry_ea7eb0& slot = g_slots_ea7eb0[j];
                if (slot.handle00 != nullptr &&
                    CheckSlot_ea7eb0(slot.field20, slot.field22, slot.field24)) {
                    std::uint8_t cmpIdx = 0;
                    for (; cmpIdx < 6; ++cmpIdx) {
                        if (slot.id29[cmpIdx] != entry.id01[cmpIdx]) {
                            break;
                        }
                    }
                    if (cmpIdx == 6) {
                        if (LockSlots_ea7eb0() == 0) {
                            slot.flag2F = 0;
                            UnlockSlots_ea7eb0();
                        }
                        break;
                    }
                }
            }
        }

        ReleaseBuffer_ea7eb0(entry.ptr08);
        std::memset(&entry, 0, sizeof(entry));
    }
}
