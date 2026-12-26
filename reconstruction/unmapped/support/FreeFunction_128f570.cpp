// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0x128f4e0 (unmapped/support/FreeFunction_128f4e0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none from outside this project; the body follows this project's own unit of 0x128f4e0.
// 0x128f570 GetNotificationUrl_128f570
// CI hash: 0x128f570 ?GetNotificationUrl_128f570@@YAPEBDH@Z
#include "FreeFunction_128f570.h"

#include "EmptyText1b58020.h"
#include "FreeFunction_143c2a0.h"

// Returns the address for notifications in environments one to seven, an empty text for eight and a marker text for others.
const char* GetNotificationUrl_128f570(int a_environment)
{
    switch (a_environment) {
    case 1:
        return gNotificationUrl_1ad29e0;
    case 2:
        return gNotificationUrl_1ad2a10;
    case 3:
        return gNotificationUrl_1ad2a40;
    case 4:
        return gNotificationUrl_1ad2a70;
    case 5:
        return gNotificationUrl_1ad2aa0;
    case 6:
        return gNotificationUrl_1ad2ad0;
    case 7:
        return gNotificationUrl_1ad2b00;
    case 8:
        return EmptyText1b58020::text;
    default:
        return g_str1ad26f8;
    }
}
