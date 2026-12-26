// Source exposure: mixed (this project's unit for 0x52ed50; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: none
// 0x1578890 ObjectList1578890::RemoveAll
#include "ObjectList1578890.h"

// Lets go of every object and frees the nodes.
void ObjectList1578890::RemoveAll()
{
    ObjectNode1578890* cursor = head;
    while (cursor) {
        ObjectNode1578890* const node = TakeNext(cursor);
        node->object = NiPointer<ListedObject1578890>(nullptr);
        // The node goes back without its destructor; the object is gone by then.
        ::operator delete(node, sizeof(ObjectNode1578890));
    }
    count = 0;
    head = nullptr;
    tail = nullptr;
}
