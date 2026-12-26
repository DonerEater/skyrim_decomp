// Source exposure: mixed (this project's unit for 0x5f3200; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Adapted bodies: none
// 0x5fb6a0 std::make_shared<ListResponse5fb6a0<BSPlatform::BSLegalDocument>>
// 0x5fb860 std::make_shared<ListResponse5fb6a0<BSFixedString>>
// 0x5fba10 std::make_shared<ListResponse5fb6a0<std::uint32_t>>
// CI hash: 0x5fb6a0 ??$make_shared@U?$ListResponse5fb6a0@VBSLegalDocument@BSPlatform@@@@AEBIAEBQEBDAEBIAEBV?$HeapList764ba0@VBSLegalDocument@BSPlatform@@@@@std@@YA?AV?$shared_ptr@U?$ListResponse5fb6a0@VBSLegalDocument@BSPlatform@@@@@0@AEBIAEBQEBD0AEBV?$HeapList764ba0@VBSLegalDocument@BSPlatform@@@@@Z
// CI hash: 0x5fb860 ??$make_shared@U?$ListResponse5fb6a0@VBSFixedString@@@@AEBIAEBQEBDAEBIAEBV?$HeapList764ba0@VBSFixedString@@@@@std@@YA?AV?$shared_ptr@U?$ListResponse5fb6a0@VBSFixedString@@@@@0@AEBIAEBQEBD0AEBV?$HeapList764ba0@VBSFixedString@@@@@Z
// CI hash: 0x5fba10 ??$make_shared@U?$ListResponse5fb6a0@I@@AEBIAEBQEBDAEBIAEBV?$HeapList764ba0@I@@@std@@YA?AV?$shared_ptr@U?$ListResponse5fb6a0@I@@@0@AEBIAEBQEBD0AEBV?$HeapList764ba0@I@@@Z
#include "ListResponse5fb6a0.h"

// The responses with a list of legal documents, of pooled strings and of numbers.
template std::shared_ptr<ListResponse5fb6a0<BSPlatform::BSLegalDocument>> std::make_shared<ListResponse5fb6a0<BSPlatform::BSLegalDocument>>(const std::uint32_t&, const char* const&, const std::uint32_t&, const HeapList764ba0<BSPlatform::BSLegalDocument>&);
template std::shared_ptr<ListResponse5fb6a0<BSFixedString>> std::make_shared<ListResponse5fb6a0<BSFixedString>>(const std::uint32_t&, const char* const&, const std::uint32_t&, const HeapList764ba0<BSFixedString>&);
template std::shared_ptr<ListResponse5fb6a0<std::uint32_t>> std::make_shared<ListResponse5fb6a0<std::uint32_t>>(const std::uint32_t&, const char* const&, const std::uint32_t&, const HeapList764ba0<std::uint32_t>&);
