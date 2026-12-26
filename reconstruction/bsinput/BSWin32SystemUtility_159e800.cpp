// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and binary analysis through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the Steam accessors have the form of SteamUser in BSWin32SystemUtility_159e950.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x159e800 BSWin32SystemUtility_159e800::Unk_05
// CI hash: 0x159e800 ?Unk_05@BSWin32SystemUtility_159e800@@QEAAXXZ
// Adapted bodies: none.
#include "BSWin32SystemUtility_159e800.h"
#include "unmapped/support/Obj159f540.h"
#include "unmapped/support/Obj31c530.h"

// Starts Steam, notes whether the game runs on a Steam Deck and sets up the controller input.
void BSWin32SystemUtility_159e800::Unk_05()
{
    reinterpret_cast<Obj159f540*>(this)->Function159f540();
    steamAPIInitialized = SteamAPI_Init();
    if (steamAPIInitialized) {
        steamClient = GetSteamInterface<SteamClient159e800>(g_steamClientContext);
        if (steamClient != nullptr) {
            steamPipe = steamClient->CreateSteamPipe();
            if (steamPipe != 0) {
                steamUtils = steamClient->GetISteamUtils(steamPipe, g_utilsVersion);
                if (steamUtils != nullptr) {
                    runsOnDeck = steamUtils->IsSteamRunningOnSteamDeck();
                    if (runsOnDeck) {
                        Obj31c530::Print(g_deckText);
                    }
                }
            }
        }
        if (GetSteamInterface<SteamUser159e800>(g_steamUserContext159e800)->BLoggedOn() &&
            GetSteamInterface<SteamInput159e800>(g_steamInputContext)->Init(false)) {
            GetSteamInterface<SteamInput159e800>(g_steamInputContext)->SetInputActionManifestFilePath(g_inputManifestPath);
            std::uint64_t      controllers[kMaxControllers];
            const std::int32_t controllerCount = GetSteamInterface<SteamInput159e800>(g_steamInputContext)->GetConnectedControllers(controllers);
            Obj31c530::Print(g_controllerText, controllerCount);
        }
    }
}
