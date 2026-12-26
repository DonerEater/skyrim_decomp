// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xd35bc0 GFxASCharacter::Functiond35bc0
// Adapted bodies: none
#include "GFxASCharacter_d35bc0.h"

// Populates the property hash table from the static null-terminated entry list.
void GFxASCharacter::Functiond35bc0()
{
    StringTable* table = stringTable;
    PropertyTable* props = &properties;
    if (!props->storage || props->storage->size < 0x8F) {
        props->Reserve(props, 0x8F);
    }

    const PropertyEntry* entry = g_propertyEntries20cd0b0;
    if (entry->name) {
        StringNode* node;
        std::uint8_t id;
        PropertyPair pair{ &node, &id };
        do {
            std::uint32_t flags = entry->isFlag ? 0x30000000u : 0x20000000u;
            std::size_t len = std::strlen(entry->name);
            node = table->CreateNode(entry->name, len, flags);
            ++node->refCount;
            id = entry->id;
            props->Set(props, &pair, node->hash);
            StringNode* n = node;
            if (--n->refCount == 0) {
                n->Release();
            }
            ++entry;
        } while (entry->name);
    }
}
