// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x66d870 Function66d870
// Adapted bodies: none
#include "FreeFunction_66d870.h"

// Updates per-form and aggregate stats when a qualifying form's value changes.
std::uint32_t Function66d870(Table_66d870* a_self, Event_66d870* a_event, void* a_source)
{
    (void)a_source;
    Form_66d870* const form = a_event->form00;
    if (form == nullptr || (form->flag0 & 1u) != 0u || !TestBit_66d870(form->flags58, 6u)) {
        return 0u;
    }

    FixedStr_66d870 statName;
    std::int32_t curVal = 0;
    a_self->Find(form->formID14, &statName);
    if (GetStat_24a450(&statName, &curVal)) {
        ModStat_24a230(&statName, a_event->newVal08 - curVal);
    }
    if (a_event->newVal08 > curVal) {
        NotifyStat_24a380(&statName);
    }
    if (a_event->newVal08 > a_event->oldVal0C) {
        std::int32_t maxVal = 0;
        GetStat_24a450(&g_statMax_66d870, &maxVal);
        if (a_event->newVal08 > maxVal) {
            ModStat_24a230(&g_statMax_66d870, a_event->newVal08 - maxVal);
        }
        ModStat_24a230(&g_statTotal_66d870, a_event->newVal08 - a_event->oldVal0C);
    }
    return 0u;
}
