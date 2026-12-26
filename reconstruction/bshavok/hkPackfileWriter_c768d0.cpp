// Source exposure: mixed (the pinned image listing; through the included headers, CommonLibSSE-NG declarations, CrashLogger PDB names and sibling-build symbol names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xc768d0 hkPackfileWriter_c768d0::WriteHeader
// CI hash: 0xc768d0 ?WriteHeader@hkPackfileWriter_c768d0@@QEAAXPEAXAEBUPackfileOptions_c768d0@@H@Z
// Adapted bodies: none
// hkPackfileWriter_c768d0: GUESS(low) STANDIN; the class is unknown, the functions around this one belong to a packfile writer
// PackfileOptions_c768d0, PackfileHeader_c768d0, PackfileSections_c768d0, userTag, layoutRules, unk08, contentsVersion, magic, fileVersion, numSections, unk18, flags, unk3C, unk00, unk10, unk20, unk30, unk40, SetMemory, CopyString, GetVersionText, g_sectionData, WriteHeader, Unk01, Unk02, WriteSections, a_target, a_value, a_numBytes, a_source, a_maxBytes, a_out, a_header, a_data, a_sections, a_options, a_numSections, header, sections: GUESS(low) STANDIN; offsets and sizes are from the listing
// hkArray, hkString: from bshavok/hkReferencedObject_af3a50.h, labelled there

#include "hkPackfileWriter_c768d0.h"

// The format of the file is version 8.
void hkPackfileWriter_c768d0::WriteHeader(void* a_out, const PackfileOptions_c768d0& a_options, int a_numSections)
{
    PackfileHeader_c768d0 header;
    header.userTag = a_options.userTag;
    header.fileVersion = 8;
    hkString::memCpy(header.layoutRules, a_options.layoutRules, sizeof(header.layoutRules));
    header.numSections = a_numSections;
    SetMemory(&header.unk3C, -1, sizeof(header.unk3C));
    if (!a_options.contentsVersion) {
        GetVersionText(header.contentsVersion, sizeof(header.contentsVersion));
    } else {
        CopyString(header.contentsVersion, a_options.contentsVersion, sizeof(header.contentsVersion));
    }
    PackfileSections_c768d0 sections;
    WriteSections(a_out, header, &g_sectionData, sections);
}
