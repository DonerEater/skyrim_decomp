// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xcf5500 ObjectInterface_cf5210::GetDisplayInfo
// 0xcf5210 GFxASCharacter_cf5210::UpdateMatrix3D
// Adapted bodies: DisplayInfo_cf5500::Set, SetFOV, SetPerspectiveMatrix3D and SetViewMatrix3D from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GFxValue.cpp (MIT), defined inside the class; Set marks its properties after storing them.
#include "ObjectInterface_cf5210.h"

// Reads the display properties of the object a value's data stands for; false when it is not on the stage.
bool ObjectInterface_cf5210::GetDisplayInfo(void* a_data, DisplayInfo_cf5500* a_info) const
{
    GFxASCharacter_cf5210* const character = ResolveCharacter(a_data, _movieRoot);
    if (!character) {
        return false;
    }
    GeomData_cf5500 geom;
    character->GetGeomData(geom);
    if (character->Slot2C() == GFxASCharacter_cf5210::kKindFillsOwnInfo) {
        character->Slot5A(a_info);
    } else {
        const double x = geom.x / 20.0;
        const double y = geom.y / 20.0;
        const double rotation = geom.rotation;
        const double xScale = geom.xScale;
        const double yScale = geom.yScale;
        const double alpha = character->colorTransform.matrix[Cxform::kA][Cxform::kMult] * 100.0f;
        const bool visible = character->Slot04();
        a_info->Set(x, y, rotation, xScale, yScale, alpha, visible, geom.z, geom.xRotation, geom.yRotation, geom.zScale);
        a_info->SetFOV(character->GetFOV(false));
        a_info->SetPerspectiveMatrix3D(character->GetPerspectiveMatrix3D(false));
        a_info->SetViewMatrix3D(character->GetViewMatrix3D(false));
    }
    return true;
}

// Builds the object's own 3D matrix from its depth, depth scale and the two angles, and keeps it when it is usable.
void GFxASCharacter_cf5210::UpdateMatrix3D()
{
    GMatrix3D_cf5210 xRotation;
    GMatrix3D_cf5210 translation;
    GMatrix3D_cf5210 scale;
    GMatrix3D_cf5210 yRotation;
    translation.SetZTranslation(static_cast<float>(geomData->z));
    scale.SetZScale(static_cast<float>(geomData->zScale) / 100.0f);
    xRotation.SetXRotation(static_cast<float>(geomData->xRotation * 3.141592653589793 / 180.0));
    yRotation.SetYRotation(static_cast<float>(geomData->yRotation * 3.141592653589793 / 180.0));
    GMatrix3D_cf5210 result = scale;
    result *= xRotation;
    result *= yRotation;
    result *= translation;
    if (result.IsValid()) {
        EnsureMatrix3D(nullptr);
        *matrix3D = result;
    }
}
