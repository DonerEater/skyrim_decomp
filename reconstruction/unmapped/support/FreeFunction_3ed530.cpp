// Source exposure: binary-analysis (the pinned image listing; executable run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3ed530 Function3ed530
// Adapted bodies: none.
#include "FreeFunction_3ed530.h"

// Formats diagnostic TESTopicInfo and owner/quest information into a local buffer after downcasting the input form.
void Function3ed530(void* unused, TESForm* form)
{
    (void)unused;
    TESTopicInfo* info = dynamic_cast<TESTopicInfo*>(form);
    FormRef_3ed530* owner = info->owner20;
    FormRef_3ed530* sub = owner->sub40;

    BSString_3ed530 name;
    info->GetName_3f2630(&name, true);

    char buf[0x104];
    if (sub != nullptr) {
        std::uint32_t ownerId = owner->formId14;
        std::uint32_t subId = sub->formId14;
        const char* nameStr = name.c_str();
        std::uint32_t infoId = info->formId14;
        const char* ownerEdid = owner->GetEditorId190();
        const char* subEdid = sub->GetEditorId190();
        Format_118990(
            buf,
            sizeof(buf),
            g_fmtWithSub_3ed530,
            infoId,
            nameStr,
            subEdid,
            subId,
            ownerEdid,
            ownerId);
    } else {
        Format_118990(
            buf,
            sizeof(buf),
            g_fmtNoSub_3ed530,
            info->formId14,
            name.c_str());
    }
}
