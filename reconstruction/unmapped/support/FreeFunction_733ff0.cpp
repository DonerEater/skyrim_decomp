// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x733ff0 Function_733ff0
#include "FreeFunction_733ff0.h"

// Writes every entry of the list to the stream and returns how many there were.
std::uint32_t Function_733ff0(Entry_733ff0* entry, Writer_733ff0* writer)
{
    std::uint32_t count = 0;
    for (; entry; entry = entry->next)
    {
        Owner_733ff0* owner = writer->GetOwner();
        WriteTag_733ff0(writer, entry->key, 0);
        std::int32_t index = -1;
        if (entry->part.data && owner)
        {
            Table_733ff0* table = FindTable_733ff0(owner->tables);
            if (table)
            {
                index = IndexOf_733ff0(table, entry->key, entry->part.data);
            }
        }
        WriteBytes_733ff0(writer, &index, sizeof(index), sizeof(index), 0);
        WriteBytes_733ff0(writer, &entry->flag, sizeof(entry->flag), sizeof(entry->flag), 0);
        Save_733ff0(&entry->part, writer);
        ++count;
    }
    return count;
}
