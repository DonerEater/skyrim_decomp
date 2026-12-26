// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10eec90 HkpObj_10eec90::HasActiveItem
// Adapted bodies: none
#include "HkpObj_10eec90.h"

// Checks whether the object or any child in its container has an active item.
std::int32_t HkpObj_10eec90::HasActiveItem()
{
    std::uint8_t buffer[512];
    switch (mode)
    {
    case 7:
        {
            std::int32_t key = container.GetFirstKey();
            while (key != -1)
            {
                HkpObj_10eec90* child = container.GetChild(key, buffer);
                if (child->HasActiveItem() == 1)
                {
                    return 1;
                }
                key = container.GetNextKey(key);
            }
            break;
        }
    case 6:
        {
            if (activePtr == nullptr)
            {
                void* sub = CreateSub_10eec90(this);
                if (sub == nullptr)
                {
                    return 1;
                }
                ApplySub_10eec90(this, sub, true);
                ReleaseObj_10eec90(sub);
            }
            break;
        }
    default:
        break;
    }
    return 0;
}
