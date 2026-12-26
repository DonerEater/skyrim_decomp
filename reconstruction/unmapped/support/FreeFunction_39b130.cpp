// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x39b130 Function39b130
// Adapted bodies: none
#include "FreeFunction_39b130.h"

// Reads quest objective index, flags, and display text subrecords from a_file into a_obj.
void Function39b130(QuestObjective_39b130* a_obj, ModFile_39b130* a_file)
{
    for (std::uint32_t subrecord = a_file->GetSubrecordType(); subrecord != 0; subrecord = a_file->GetSubrecordType()) {
        switch (subrecord) {
            case 0x4A424F51u:
                if (a_file->subrecordSize == sizeof(std::uint32_t)) {
                    struct
                    {
                        std::uint16_t low;
                        std::uint16_t high;
                    } rawIndex = { 0, 0 };
                    a_file->ReadSwap32(&rawIndex);
                    a_obj->index = rawIndex.low;
                } else {
                    a_file->ReadSwap16(&a_obj->index);
                }
                break;
            case 0x4D414E46u:
                a_file->ReadSwap32(&a_obj->flags);
                break;
            case 0x4D414E4Eu:
                ReadDisplayText_39b130(a_obj, a_file);
                return;
            default:
                break;
        }
        if (!a_file->NextSubrecord()) {
            break;
        }
    }
}
