// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc60d50 DataClassC60d50::GetMemberInfo
// CI hash: 0xc60d50 ?GetMemberInfo@DataClassC60d50@@QEBAXHAEAUMemberInfoOutC60d50@@@Z
// Adapted bodies: none
#include "DataClassC60d50_c60d50.h"

// Walks the class hierarchy to find member a_index and fills a_out with its metadata.
void DataClassC60d50::GetMemberInfo(std::int32_t a_index, MemberInfoOutC60d50& a_out) const
{
    const DataClassC60d50* cur = this;
    std::int32_t localIdx = a_index - GetNumMembers();
    while (cur) {
        localIdx += cur->numDeclared;
        if (localIdx >= 0) {
            const MemberDescC60d50& desc = cur->members[localIdx];
            a_out.name = desc.name;
            a_out.owner = const_cast<DataClassC60d50*>(this);
            a_out.offset = desc.offset18;
            void* key = desc.typeWrap->typeKey;
            DictC60d50* dict = worldWrap->dict;
            a_out.typeObj = key ? LookupTypeC60d50(&dict->table, key, 0) : nullptr;
            a_out.flags = desc.flags1C;
            a_out.valuePtr = desc.valuePtr;
            return;
        }
        cur = cur->parent;
    }
}
