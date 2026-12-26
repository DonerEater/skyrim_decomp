// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included headers).
// Code origin: adapted from the merged bsshader/BSLightingShader_15474a0, which has the complete form of this destructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x154cf20 BSLightingShader::`scalar deleting destructor'
// CI hash: 0x154cf20 ??_GBSLightingShader@@UEAAPEAXI@Z
// Adapted bodies: the compared body, from reconstruction/bsshader/BSLightingShader_15474a0.cpp.
#include "BSLightingShader_154cf20.h"

// Drops the techniques that are kept loaded, clears the shared instance, destroys the member and the base, then frees the object when asked.
BSLightingShader::~BSLightingShader()
{
    Function154ad10(1);
    Function154ad10(0x201);
    Function154ad10(5);
    Function154ad10(7);
    Function154ad10(0x8001);
    Function154ad10(0x9000005);
    Function154ad10(0x8000001);
    Function154ad10(0x13000001);
    Function154ad10(0x9040005);
    Function154ad10(0x12040005);
    Function154ad10(0xd040001);
    Function154ad10(0xd048001);
    Function154ad10(0xf040001);
    Function154ad10(0xf048001);
    g_global32309e0->Function1562bf0();
    g_instance3436400 = nullptr;
}
