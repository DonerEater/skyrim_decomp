// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1fb790 FileTable::Add
// 0x1fb910 FileTable::AddTo
// 0x1fba60 FileTable::AddAt
// CI hash: 0x1fb790 ?Add@FileTable@@QEAAXPEAVTESForm@@I@Z
// CI hash: 0x1fb910 ?AddTo@FileTable@@QEAAXPEAVTESForm@@II@Z
// CI hash: 0x1fba60 ?AddAt@FileTable@@QEAAXPEAVTESForm@@IIII@Z
// Adapted bodies: none
#include "FileTable_1fb790.h"

// The allocation context for the entries that Add makes. The other two functions do not switch the context.
constexpr std::uint32_t kFileContext = 0x59;

// Adds the form to the entry of the last file that has it. A new entry is made under the context kFileContext.
void FileTable::Add(TESForm* a_form, std::uint32_t a_a)
{
    if (a_form) {
        TESFile* file = a_form->GetFile(-1);
        if (file) {
            FileForms* forms;
            if (!GetAt(file, forms)) {
                MemoryContextScope scope(kFileContext);
                forms = new FileForms;
                SetAt(file, forms);
            }
            forms->Add(a_form, a_a);
            ++count;
        }
    }
}

// Adds the form to the entry of the file that FindFile gives for the ID.
void FileTable::AddTo(TESForm* a_form, std::uint32_t a_id, std::uint32_t a_a)
{
    if (a_form) {
        TESFile* file = FindFile(a_id);
        if (file) {
            FileForms* forms;
            if (!GetAt(file, forms)) {
                forms = new FileForms;
                SetAt(file, forms);
            }
            forms->AddTo(a_form, nullptr, a_id, a_a);
            ++count;
        }
    }
}

// Like AddTo, with two more numbers for the entry.
void FileTable::AddAt(TESForm* a_form, std::uint32_t a_x, std::uint32_t a_y, std::uint32_t a_id, std::uint32_t a_a)
{
    if (a_form) {
        TESFile* file = FindFile(a_id);
        if (file) {
            FileForms* forms;
            if (!GetAt(file, forms)) {
                forms = new FileForms;
                SetAt(file, forms);
            }
            forms->AddAt(a_form, a_x, a_y, nullptr, a_id, a_a);
            ++count;
        }
    }
}
