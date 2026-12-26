// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing. Stamped as a twin of 0x128f4e0 (unmapped/support/FreeFunction_128f4e0).
// SPDX-License-Identifier: CC0-1.0
// GetNotificationUrl_128f570, a_environment, gNotificationUrl_1ad29e0, gNotificationUrl_1ad2a10, gNotificationUrl_1ad2a40, gNotificationUrl_1ad2a70, gNotificationUrl_1ad2aa0, gNotificationUrl_1ad2ad0, gNotificationUrl_1ad2b00: GUESS(low) STANDIN
// EmptyText1b58020, g_str1ad26f8: GUESS(low) STANDIN; declared in the included headers
// Adapted bodies: none from outside this project; the body follows this project's own unit of 0x128f4e0.
#pragma once

// Addresses of the notification service, one for each environment.
extern const char gNotificationUrl_1ad29e0[];
extern const char gNotificationUrl_1ad2a10[];
extern const char gNotificationUrl_1ad2a40[];
extern const char gNotificationUrl_1ad2a70[];
extern const char gNotificationUrl_1ad2aa0[];
extern const char gNotificationUrl_1ad2ad0[];
extern const char gNotificationUrl_1ad2b00[];

const char* GetNotificationUrl_128f570(int a_environment);  // compared: 0x128f570
