// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x45ab50 ObjectTable::Release
// CI hash: 0x45ab50 ?Release@ObjectTable@@SAXPEAVObject45ab50@@@Z
// Adapted bodies: none
#include "ObjectTable_45ab50.h"

// Gives the object to the handler of its key. Does nothing without an object or when no handler has its key.
void ObjectTable::Release(Object45ab50* a_object)
{
    if (a_object) {
        const std::uint64_t& key = a_object->GetKey();
        ObjectTable*         table = GetTable();
        Handler45ab50*       handler = nullptr;
        if (table->handlers.Find(key, handler) && handler) {
            handler->Release(a_object);
        }
    }
}
