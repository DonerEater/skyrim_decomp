// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1390650 DownloadSession::DownloadSession
// CI hash: 0x1390650 ??0DownloadSession@@QEAA@PEAX@Z
// Adapted bodies: none
#include "DownloadSession_1390650.h"

// Starts with empty queues.
DownloadSession::DownloadSession(void* a_owner) : owner(a_owner) {}
