// Source exposure: mixed (the pinned image listing; its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x125cf90 BSPlatform::BSUserContent::BSUserContent
// CI hash: 0x125cf90 ??0BSUserContent@BSPlatform@@QEAA@AEBUContentRecord125cf90@@@Z
// Adapted bodies: none.
#include "BSUserContent_125cf90.h"

// Takes over what the service says.
BSPlatform::BSUserContent::BSUserContent(const ContentRecord125cf90& a_record)
{
    ReadTexts(a_record);
    unk10C = a_record.unk07C7;
    unk10D = a_record.unk07C1;
    unk10E = a_record.unk07C3;
    unk104 = a_record.unk07C8;
    unk0F8 = a_record.unk5748;
    ReadLists1292260(a_record, unk088, unk098, unk0B0, &unk138);
}
