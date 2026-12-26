// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe70050 Functione70050
// Adapted bodies: none.
#include "FreeFunction_e70050.h"

namespace
{
    struct ScopedLockE70050
    {
        void* cs;

        // Acquires the critical section a_cs.
        explicit ScopedLockE70050(void* a_cs) : cs(a_cs)
        {
            EnterCsE70050(cs);
        }

        // Releases the held critical section.
        ~ScopedLockE70050()
        {
            LeaveCsE70050(cs);
        }
    };
}

// Updates owner countdown flags under lock and detaches a_target when a_mode is 1.
void Functione70050(HolderE70050* a_self, TargetE70050* a_target, std::uint32_t a_mode)
{
    // NOTE: original function does not check a_self or a_self->owner20 for null.
    OwnerE70050* owner = a_self->owner20;
    {
        ScopedLockE70050 lock(&owner->csEB0);
        if (owner->flag48 != 0u) {
            if (--owner->counter50 == 0u) {
                owner->counter50 = owner->reset4C;
                for (NodeE70050* node = owner->listD50.next08; node != &owner->listD50; node = node->next08) {
                    node->flags1B &= 0x7Fu;
                }
                OnResetE70050(&owner->subB18);
            }
        }
        owner->flag49 = 1u;
        owner->flag4A = 1u;
    }

    if (a_mode == 1u) {
        OwnerE70050* curOwner = a_self->owner20;
        TargetE70050* target = curOwner->target08;
        if (target != nullptr && target == a_target) {
            target->VFunc1A0(&curOwner->sub20);
            a_self->owner20->target08 = nullptr;
        }
    }
}
