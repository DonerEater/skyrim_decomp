// Source exposure: mixed (this project's unit for 0xd07380; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: none
// 0xe6df20 LineMeshContainer_e6df20::`scalar deleting destructor'
// CI hash: 0xe6df20 ??_GLineMeshContainer_e6df20@@QEAAPEAXI@Z
#include "LineMeshContainer_e6df20.h"

// Emission helper, not compared: deletes a container.
void DestroyContainer_e6df20(LineMeshContainer_e6df20* a_container)
{
    delete a_container;
}
