// Near miss: 85.35% | register-schedule
// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: none in this file. The header discloses its adapted bodies.
// 0x7b32a0 LookHandler::ProcessSixaxis
#include "include/7b32a0/LookHandler_7b32a0.h"

#include <cmath>

// Fast floating point (cookbook rules 48 and 77): the clamps compile to single minimum and
// maximum instructions and the equality tests carry no unordered branch.

// Turns the controller's orientation change since the last event into player pitch and yaw while
// the player aims with six-axis aiming and the look stick rests; otherwise resets the stored state.
void LookHandler::ProcessSixaxis(SixaxisEvent* a_event, PlayerControlsData* a_data)
{
    if (IsSixaxisAimActive() && a_data->lookInputVec.IsZero(g_zeroPoint331c658)) {
        if (lastOrientationMode == -1 || a_event->orientationMode != lastEvent.orientationMode) {
            lastEvent = *a_event;
        }

        const NiQuaternion current = a_event->orientation;
        const NiQuaternion previous = lastEvent.orientation;
        const NiQuaternion change = NiQuaternion::Conjugate(previous) * current;
        NiMatrix3 rotation;
        change.ToRotation(rotation);

        float xAngle;
        float yAngle = 0.0f;
        float zAngle;
        rotation.ToEulerAnglesXYZ(xAngle, yAngle, zAngle);
        float yawAngle = zAngle;
        if (a_event->orientationMode != 1 && std::fabs(xAngle) > std::fabs(zAngle)) {
            yawAngle = xAngle;
        }

        float pitchAlpha;
        float yawAlpha;
        if (lastOrientationMode != -1) {
            pitchAlpha = std::fabs(yAngle) / g_sixaxisAlphaRangeSetting20b88d8.settingValue.f;
            yawAlpha = std::fabs(yawAngle) / g_sixaxisAlphaRangeSetting20b88d8.settingValue.f;
        } else {
            pitchAlpha = 1.0f;
            yawAlpha = 1.0f;
        }
        pitchAlpha = ClampAlpha(pitchAlpha, g_sixaxisAlphaFloorSetting20b88f0.settingValue.f, 1.0f);
        yawAlpha = ClampAlpha(yawAlpha, g_sixaxisAlphaFloorSetting20b88f0.settingValue.f, 1.0f);

        float pitch = (yAngle - lastPitch) * pitchAlpha + lastPitch;
        float yaw = (yawAngle - lastYaw) * yawAlpha + lastYaw;
        if (g_playerCamera31a5478->bowZoomedIn) {
            float fovScale = 1.0f;
            const float defaultFov = g_defaultFovSetting20cf9d8.settingValue.f;
            const float fov = g_sceneGraph3230740->cameraFOV;
            if (g_sixaxisFovScaleSetting20b8908.settingValue.b && fov < defaultFov) {
                fovScale = fov / defaultFov;
            }
            float timeScale = 1.0f;
            if (g_sixaxisTimeScaleSetting20b8920.settingValue.b) {
                timeScale = BSTimer::QGlobalTimeMultiplierTarget;
            }
            const float scale = timeScale < fovScale ? timeScale : fovScale;
            pitch *= scale;
            yaw *= scale;
        }

        if (!PlayerCharacter::singleton->IsOnMount()) {
            PlayerCharacter::singleton->ModifyRotationX(pitch);
        }
        PlayerCharacter::singleton->ModifyRotationZ(yaw);
        a_data->sixaxisLookApplied = true;
        lastOrientationMode = a_event->orientationMode;
        lastEvent = *a_event;
        ++sampleCount;
        lastPitch = pitch;
        lastYaw = yaw;
    } else {
        Function7b4d10();
    }
}
