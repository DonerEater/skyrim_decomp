// Source exposure: mixed (binary-analysis of the pinned image, community-headers).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Of the layout beyond TESForm only the info count at 0x50 is claimed. Adapted bodies: none declared.
// TESTopic, TESTopic::IsFormTypeChild: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::numTopicInfos: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTopic::unk20: GUESS(low)
// kInfoFormType: GUESS(low); the form type byte 0x4c the target compares against, NG's FormType::Info
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESForm.h"

class TESTopic : public TESForm {
public:
    bool IsFormTypeChild(FormType a_type) override;  // 36

    std::uint8_t  unk20[0x30];    // 20, the full-name base and the members before the count
    std::uint32_t numTopicInfos;  // 50
};
static_assert(offsetof(TESTopic, numTopicInfos) == 0x50, "TESTopic::numTopicInfos offset");
