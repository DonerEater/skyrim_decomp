// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1873a0 Function1873a0
#include "FreeFunction_1873a0.h"

namespace
{
    struct ScopedMemCtx_1873a0
    {
        std::uint32_t previous;

        // Saves the current memory-context TLS slot and activates context 0x61.
        inline ScopedMemCtx_1873a0() : previous(g_memContext_tls_0x768)
        {
            g_memContext_tls_0x768 = 0x61;
        }

        // Restores the saved memory-context TLS slot when leaving scope.
        inline ~ScopedMemCtx_1873a0()
        {
            g_memContext_tls_0x768 = previous;
        }
    };

    // Reads a form ID from a_buf and returns the resolved TESQuest or nullptr.
    inline TESQuest* ReadQuest_1873a0(LoadBuf_1873a0* a_buf)
    {
        std::uint32_t formId = 0;
        ReadFormID_1873a0(a_buf, &formId);
        return dynamic_cast<TESQuest*>(LookupFormByID_1873a0(formId));
    }

    // Looks up a_key in g_aliasMap_1873a0 and returns its mapped value or nullptr.
    inline void* LookupAliasValue_1873a0(Alias_1873a0* a_key)
    {
        std::uint32_t hash;
        HashPointer_1873a0(&hash, a_key);
        void*                  result = nullptr;
        MapEntry_1873a0* const entries = g_aliasMap_1873a0.entries20;
        if (entries != nullptr) {
            MapEntry_1873a0* entry = &entries[hash & (g_aliasMap_1873a0.capacity04 - 1)];
            if (entry->next10 != nullptr) {
                MapEntry_1873a0* const sentinel = g_aliasMap_1873a0.sentinel10;
                bool                   found = false;
                do {
                    if (entry->key00 == a_key) {
                        result = entry->val08;
                        found = true;
                    } else {
                        entry = entry->next10;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return result;
    }
}

// Loads a quest form ID and alias ID from a_buf, resolves the alias, and populates a_self->val10 from the alias map.
void Function1873a0(Record_1873a0* a_self, LoadBuf_1873a0* a_buf)
{
    ScopedMemCtx_1873a0 memCtx;

    a_self->quest00 = ReadQuest_1873a0(a_buf);

    std::uint32_t aliasId = 0;
    LoadDataEndian_1873a0(a_buf, &aliasId, 4, 4);
    if (a_self->quest00 != nullptr) {
        a_self->alias08 = GetAlias_1873a0(a_self->quest00, aliasId);
    }

    if (a_self->alias08 != nullptr) {
        a_self->val10 = LookupAliasValue_1873a0(a_self->alias08);
    }
}
