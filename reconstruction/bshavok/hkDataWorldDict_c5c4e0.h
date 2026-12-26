// Source exposure: mixed (the pinned image listing and its run-time type information; CrashLogger PDB names; sibling symbol-file names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkDataWorldDict: EXE_RTTI STANDIN; the merged headers of this class show other members, the names of the tracker follow hkDataWorldDict_c5cee0.h
// hkDataWorldDict::sub_140B80440: CRASHLOGGER_PDB(59818@2026.10.24)
// hkDataWorldDict__ObjectTracker, m_tracker: SYMBOLS(fo4-pdb)
// hkDataClassHandle, GetName, NamePoolc5c4e0, Intern, Find, Insert, DuplicateString, names, FindObjects, unk00, unk08: GUESS(low) STANDIN
// a_class, a_result, a_name, a_text, a_key, a_value, a_default, known, name, text: GUESS(low)
// Merged units declare the callees under placeholders: Objc5b400::Functionc5b400, Objab5ab0::Functionab5ab0, Objaa5e80::Functionaa5e80, Calleeab5b10.
#pragma once

#include <cstddef>
#include <cstdint>

// A class as the packfile code hands it around.
class hkDataClassHandle
{
public:
    const char* GetName() const;  // callee at 0xc5b400, declared only
};

// A copy of a_text that stays. Callee at 0xaa5e80, declared only.
const char* DuplicateString(const char* a_text);

// Finds the one kept copy of a text.
class NamePoolc5c4e0
{
public:
    const char* Find(const char* a_key, const char* a_default) const;  // callee at 0xab5ab0, declared only
    void Insert(const char* a_key, const char* a_value);               // callee at 0xab5b10, declared only
};

class hkDataWorldDict__ObjectTracker
{
public:
    // The tracker's own copy of a_text, made when the text is new.
    const char* Intern(const char* a_text)
    {
        const char* known = names.Find(a_text, nullptr);
        if (!known) {
            known = DuplicateString(a_text);
            names.Insert(known, known);
        }
        return known;
    }

    void FindObjects(const char* a_name, void* a_result);  // callee at 0xc627c0, declared only

    std::uint8_t   unk00[0x78];  // 00
    NamePoolc5c4e0 names;        // 78
};
static_assert(offsetof(hkDataWorldDict__ObjectTracker, names) == 0x78, "hkDataWorldDict__ObjectTracker::names offset");

class hkDataWorldDict
{
public:
    void sub_140B80440(const hkDataClassHandle& a_class, void* a_result);  // virtual, slot 11; compared: 0xc5c4e0

    std::uint64_t                   unk00;      // 00
    std::uint64_t                   unk08;      // 08
    hkDataWorldDict__ObjectTracker* m_tracker;  // 10
};
static_assert(offsetof(hkDataWorldDict, m_tracker) == 0x10, "hkDataWorldDict::m_tracker offset");
