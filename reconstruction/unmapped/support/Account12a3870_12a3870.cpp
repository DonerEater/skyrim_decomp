// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12a3870 Account12a3870::Function12a3870
// CI hash: 0x12a3870 ?Function12a3870@Account12a3870@@QEAAXXZ
// Adapted bodies: none.
#include "Account12a3870_12a3870.h"

// Starts the service for the user.
void Account12a3870::Function12a3870()
{
    ShortText12a3870 name;
    platform->user.GetName(name);
    StartService1290ce0(name.Get(), Language12b4d00(), Country12b4c50(), &g_service33516e0);
}
