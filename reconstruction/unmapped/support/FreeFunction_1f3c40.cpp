// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f3c40 Function1f3c40
// 0x1f3d70 Function1f3d70
// Adapted bodies: Function1f3d70, from Function1f3c40 in this file
#include "FreeFunction_1f3c40.h"

#include <cstring>

// Strips a 4-character suffix from a_req->path when matching g_suffix_1f3c40 and looks up the stem in a_req->owner's table.
void* Function1f3c40(Request_1f3c40* a_req, void*)
{
    void* result = nullptr;
    FixedStrCI_1f3c40 name;
    const char* path = a_req->path;
    const std::size_t len = std::strlen(path);
    if (len > 4 && _stricmp(path + len - 4, g_suffix_1f3c40) == 0) {
        char buf[260];
        const std::size_t stemLen = len - 4;
        strncpy_s(buf, stemLen + 1, path, stemLen);
        {
            FixedStrCI_1f3c40 stem(buf);
            name = stem;
        }
        if (a_req->owner) {
            LookupTable_1f3c40* table = a_req->owner->GetTable_45();
            if (table && table->count != 0) {
                result = table->Lookup_1f3eb0(&name);
            }
        }
    }
    return result;
}

// Strips the same suffix from *a_path into a_name; returns whether the path had it.
bool Function1f3d70(const char** a_path, FixedStrCI_1f3c40& a_name)
{
    const char* path = *a_path;
    const std::size_t len = std::strlen(path);
    if (len > 4 && _stricmp(path + len - 4, g_suffix_1f3c40) == 0) {
        char buf[260];
        const std::size_t stemLen = len - 4;
        strncpy_s(buf, stemLen + 1, path, stemLen);
        FixedStrCI_1f3c40 stem(buf);
        a_name = stem;
        return true;
    }
    return false;
}
