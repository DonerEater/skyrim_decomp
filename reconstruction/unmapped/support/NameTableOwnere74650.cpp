// Source exposure: mixed (the pinned image listing; community declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe74650 NameTableOwnere74650::Functione74650
// CI hash: 0xe74650 ?Functione74650@NameTableOwnere74650@@QEAA_NPEBD0IMMM@Z
// 0xe747a0 NameTableOwnere74650::Functione747a0
// CI hash: 0xe747a0 ?Functione747a0@NameTableOwnere74650@@QEAA_NPEB_W0IMMM@Z
// Adapted bodies: none.
#include "NameTableOwnere74650.h"

// Adds an entry for the key unless the table already has one; returns whether it was added.
bool NameTableOwnere74650::Functione74650(const char* a_key, const char* a_name, std::uint32_t a_unk14, float a_unk08, float a_unk0C, float a_unk10)
{
    if (!table || !a_key) {
        return false;
    }

    const NameTexte74650 key(a_key);
    if (table->Find(key)) {
        return false;
    }

    const NameEntrye74650 entry(NameTexte74650(a_name), a_unk08, a_unk0C, a_unk10, a_unk14);
    table->Set(key, entry);
    return true;
}

// The same for a key and a name in wide characters.
bool NameTableOwnere74650::Functione747a0(const wchar_t* a_key, const wchar_t* a_name, std::uint32_t a_unk14, float a_unk08, float a_unk0C, float a_unk10)
{
    if (!table || !a_key) {
        return false;
    }

    const NameTexte74650 key(a_key);
    if (table->Find(key)) {
        return false;
    }

    const NameEntrye74650 entry(NameTexte74650(a_name), a_unk08, a_unk0C, a_unk10, a_unk14);
    table->Set(key, entry);
    return true;
}
