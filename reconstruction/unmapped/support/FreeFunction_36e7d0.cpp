// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x36e7d0 ToggleWireframe
// CI hash: 0x36e7d0 ?ToggleWireframe@@YA_NXZ
// Adapted bodies: none
#include "FreeFunction_36e7d0.h"

// Cycles the renderer wireframe mode across three states and logs the new mode when console output is active.
bool ToggleWireframe()
{
    RendererState36e7d0* state = g_rendererState36e7d0;
    const bool           prevB = state->wireframeB;
    const bool           prevA = state->wireframeA;
    const bool           nextB = prevA & !prevB;
    const bool           both = prevA & prevB;
    state->wireframeB = nextB;
    state->wireframeA = !both;

    if (g_consoleShowOutput36e7d0) {
        const char* label;
        if (!both) {
            label = nextB ? g_strModeB36e7d0 : g_strOn36e7d0;
        } else {
            label = g_strOff36e7d0;
        }
        g_consoleLog36e7d0->Print(g_fmt36e7d0, label);
    }
    return true;
}
