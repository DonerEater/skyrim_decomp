// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x7de9e0 ContactCounter7de9e0::RemoveContact
// CI hash: 0x7de9e0 ?RemoveContact@ContactCounter7de9e0@@QEAAXPEBUhkpCollidable@@0@Z
// Adapted bodies: none
#include "ContactCounter7de9e0_7de9e0.h"

// The entry of a reference goes away with its last contact.
void ContactCounter7de9e0::RemoveContact(const hkpCollidable* a_first, const hkpCollidable* a_second)
{
    Reference7de9e0* const reference = Reference7de9e0::FindCollidableRef(a_first);
    if (reference && reference->formType == Reference7de9e0::kOwnerType) {
        Owner7de9e0* const     owner = static_cast<Owner7de9e0*>(reference);
        Reference7de9e0* const other = Reference7de9e0::FindCollidableRef(a_second);
        const Handle7de9e0 handle = GetHandle(other);
        const std::uint32_t index = owner->contacts.Find(handle);
        if (index < owner->contacts.count) {
            if (owner->contacts.elements[index].AddCount(-1) == 0) {
                owner->RemoveContactAt(index);
            }
        }
    }
}
