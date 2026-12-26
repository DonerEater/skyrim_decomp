// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses skyrim_shared/refs/BSPointerHandleLookup.h.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7a8b90 Function7a8b90
#include "FreeFunction_7a8b90.h"

// Writes the target actor's form ID, or zero when there is none, then the eight record values.
void Function7a8b90(const Record_7a8b90& a_record, Writer_7a8b90& a_writer)
{
    BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_7a8b90>> target(a_record.target);
    if (target) {
        a_writer.WriteFormID(target->formID);
    } else {
        a_writer.WriteFormID(0);
    }
    a_writer.WriteFloat(a_record.values[0]);
    a_writer.WriteFloat(a_record.values[1]);
    a_writer.WriteFloat(a_record.values[2]);
    a_writer.WriteFloat(a_record.values[3]);
    a_writer.WriteFloat(a_record.values[4]);
    a_writer.WriteFloat(a_record.values[5]);
    a_writer.WriteFloat(a_record.values[6]);
    a_writer.WriteFloat(a_record.values[7]);
}
