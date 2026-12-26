// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x7b0840 PlayerControls::Function7b0840
// CI hash: 0x7b0840 ?Function7b0840@PlayerControls@@QEAAXXZ
// Adapted bodies: none
#include "PlayerControls_7b0840.h"

#include <cmath>

// Sets the player's speed from the length of the movement input; while the body is shown it drops by a limited amount at most.
void PlayerControls::Function7b0840()
{
    const float moveX = unk24.x;
    const float moveY = unk24.y;
    const float current = g_player3230778->Function6af0d0();
    float       length = std::sqrt(moveY * moveY + moveX * moveX);
    if (length < 0.0f) {
        length = 0.0f;
    }
    if (length > 1.0f) {
        length = 1.0f;
    }

    float speed = GetSpeedFactor(0, length) * g_player3230778->Function685d70();
    if (g_player3230778->Is3rdPersonVisible()) {
        const float maxDrop = g_maxDrop20b82f8;
        if (current - speed > maxDrop) {
            speed = current - maxDrop;
        }
    }
    g_player3230778->processF8->Function723350(speed);
}
