// Source exposure: mixed (sibling source through the repository declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the callee declarations repeat those of their own repository units
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.h:5 (the type name accessors, declared only)
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementHandlerAgentSprintActionTrigger.cpp:25
// Sibling source: fo4-private@1b765c70 src/Shared/Pathfinding/Movement/MovementHandlerAgentPlayerControls.cpp:129
// Sibling source: fo4-private@1b765c70 src/Game/AI/Movement/MovementTweenerAgentNodeFollower.cpp:64
// 0x7a13f0 Function7a13f0
// CI hash: 0x7a13f0 ?Function7a13f0@@YA_NAEBUBSFixedString@@@Z
// Adapted bodies: none
#include "FreeFunction_7a13f0.h"

// Compares the name with each class's type name in turn and stops at the first one that is the same.
bool Function7a13f0(const BSFixedString& a_type)
{
    return a_type.data == ClassTypeLeaf11d34e0::QClassType().data ||
        a_type.data == ClassTypeLeaf1224a00::QClassType().data ||
        a_type.data == ClassTypeLeaf1223840::QClassType().data ||
        a_type.data == ClassTypeLeaf1230c40::QClassType().data ||
        a_type.data == ClassTypeLeaf121b970::QClassType().data ||
        a_type.data == MovementHandlerAgentSprintActionTrigger::QClassAgentType().data ||
        a_type.data == ClassTypeLeaf7a56f0::QClassType().data ||
        a_type.data == ClassTypeLeaf1221240::QClassType().data ||
        a_type.data == ClassTypeLeaf122af40::QClassType().data ||
        a_type.data == ClassTypeLeaf122c550::QClassType().data ||
        a_type.data == ClassTypeLeaf122c1e0::QClassType().data ||
        a_type.data == ClassTypeLeaf122bed0::QClassType().data ||
        a_type.data == ClassTypeLeaf122cac0::QClassType().data ||
        a_type.data == ClassTypeLeaf11cd050::QClassType().data ||
        a_type.data == ClassTypeLeaf11ca860::QClassType().data ||
        a_type.data == ClassTypeLeaf7aad00::QClassType().data ||
        a_type.data == ClassTypeLeaf1227650::QClassType().data ||
        a_type.data == MovementHandlerAgentPlayerControls::QClassAgentType().data ||
        a_type.data == ClassTypeLeaf122d670::QClassType().data ||
        a_type.data == ClassTypeLeaf121c660::QClassType().data ||
        a_type.data == ClassTypeLeaf121dc80::QClassType().data ||
        a_type.data == ClassTypeLeaf122f680::QClassType().data ||
        a_type.data == ClassTypeLeaf1222350::QClassType().data ||
        a_type.data == MovementTweenerAgentNodeFollower::QClassAgentType().data ||
        a_type.data == ClassTypeLeaf7a2b00::QClassType().data ||
        a_type.data == ClassTypeLeaf7a78d0::QClassType().data ||
        a_type.data == ClassTypeLeaf122cf50::QClassType().data ||
        a_type.data == ClassTypeLeaf1233270::QClassType().data ||
        a_type.data == ClassTypeLeaf12340c0::QClassType().data ||
        a_type.data == ClassTypeLeaf1227ff0::QClassType().data;
}
