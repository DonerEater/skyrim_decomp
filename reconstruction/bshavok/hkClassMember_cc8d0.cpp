// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xcc8d0 hkbCharacterControllerModifierMembers (startup)
// CI hash: 0xcc8d0 ??__EhkbCharacterControllerModifierMembers@@YAXXZ
// 0xcc940 hkbProxyModifierMembers (startup)
// CI hash: 0xcc940 ??__EhkbProxyModifierMembers@@YAXXZ
// 0xcc970 hkbStateMachineMembers (startup)
// CI hash: 0xcc970 ??__EhkbStateMachineMembers@@YAXXZ
// 0xcc990 hkbTransitionEffectMembers (startup)
// CI hash: 0xcc990 ??__EhkbTransitionEffectMembers@@YAXXZ
// 0xcc9b0 hkbTwistModifierMembers (startup)
// CI hash: 0xcc9b0 ??__EhkbTwistModifierMembers@@YAXXZ
// 0xce590 hkbCompiledExpressionSetTokenMembers (startup)
// CI hash: 0xce590 ??__EhkbCompiledExpressionSetTokenMembers@@YAXXZ
// 0xcf9b0 hkbEventRangeDataMembers (startup)
// CI hash: 0xcf9b0 ??__EhkbEventRangeDataMembers@@YAXXZ
// 0xcfeb0 hkbExpressionDataMembers (startup)
// CI hash: 0xcfeb0 ??__EhkbExpressionDataMembers@@YAXXZ
// 0xd0710 hkbGeneratorTransitionEffectInternalStateMembers (startup)
// CI hash: 0xd0710 ??__EhkbGeneratorTransitionEffectInternalStateMembers@@YAXXZ
// 0xd0c80 hkbHandIkControlDataMembers (startup)
// CI hash: 0xd0c80 ??__EhkbHandIkControlDataMembers@@YAXXZ
// 0xd0e40 hkbHandIkDriverInfoMembers (startup)
// CI hash: 0xd0e40 ??__EhkbHandIkDriverInfoMembers@@YAXXZ
// 0xd26e0 hkbProjectDataMembers (startup)
// CI hash: 0xd26e0 ??__EhkbProjectDataMembers@@YAXXZ
// 0xd2ed0 hkbRoleAttributeMembers (startup)
// CI hash: 0xd2ed0 ??__EhkbRoleAttributeMembers@@YAXXZ
// 0xd3db0 hkbStateMachineTransitionInfoMembers (startup)
// CI hash: 0xd3db0 ??__EhkbStateMachineTransitionInfoMembers@@YAXXZ
// 0xd45c0 hkbVariableInfoMembers (startup)
// CI hash: 0xd45c0 ??__EhkbVariableInfoMembers@@YAXXZ
// 0xd47d0 hkbWorldFromModelModeDataMembers (startup)
// CI hash: 0xd47d0 ??__EhkbWorldFromModelModeDataMembers@@YAXXZ
// 0xdc4d0 BGSGamebryoSequenceGeneratorMembers (startup)
// CI hash: 0xdc4d0 ??__EBGSGamebryoSequenceGeneratorMembers@@YAXXZ
// 0xdc4e0 BSCyclicBlendTransitionGeneratorMembers (startup)
// CI hash: 0xdc4e0 ??__EBSCyclicBlendTransitionGeneratorMembers@@YAXXZ
// 0xedef0 hkbAuxiliaryNodeInfoMembers (startup)
// CI hash: 0xedef0 ??__EhkbAuxiliaryNodeInfoMembers@@YAXXZ
// 0xee240 hkbBehaviorInfoIdToNamePairMembers (startup)
// CI hash: 0xee240 ??__EhkbBehaviorInfoIdToNamePairMembers@@YAXXZ
// 0xee460 hkbCharacterControlCommandMembers (startup)
// CI hash: 0xee460 ??__EhkbCharacterControlCommandMembers@@YAXXZ
// 0xee540 hkbCharacterInfoMembers (startup)
// CI hash: 0xee540 ??__EhkbCharacterInfoMembers@@YAXXZ
// 0xeea40 hkbParticleSystemEventPayloadMembers (startup)
// CI hash: 0xeea40 ??__EhkbParticleSystemEventPayloadMembers@@YAXXZ
// 0xeee60 hkbSetWordVariableCommandMembers (startup)
// CI hash: 0xeee60 ??__EhkbSetWordVariableCommandMembers@@YAXXZ
// 0xeef40 hkbSimulationControlCommandMembers (startup)
// CI hash: 0xeef40 ??__EhkbSimulationControlCommandMembers@@YAXXZ
// 0xef020 hkbSimulationStateInfoMembers (startup)
// CI hash: 0xef020 ??__EhkbSimulationStateInfoMembers@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_cc8d0.h"

// The enum descriptions belong to other files, so their pointers are not constants here:
// the compiler lays out everything else and copies the pointers at startup.

hkClassMember hkbCharacterControllerModifierMembers[] = {
    { kMemberControlData, &hkbCharacterControllerControlDataClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, &hkbCharacterControllerModifierControlDataAttributes },
    { kMemberInitialVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x70, &hkbCharacterControllerModifierInitialVelocityAttributes },
    { kMemberInitialVelocityCoordinates, nullptr, hkbCharacterControllerModifierInitialVelocityCoordinatesEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x80, &hkbCharacterControllerModifierInitialVelocityCoordinatesAttributes },
    { kMemberMotionMode, nullptr, hkbCharacterControllerModifierMotionModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x81, &hkbCharacterControllerModifierMotionModeAttributes },
    { kMemberForceDownwardMomentum, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x82, &hkbCharacterControllerModifierForceDownwardMomentumAttributes },
    { kMemberApplyGravity, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x83, &hkbCharacterControllerModifierApplyGravityAttributes },
    { kMemberSetInitialVelocity, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x84, &hkbCharacterControllerModifierSetInitialVelocityAttributes },
    { kMemberIsTouchingGround, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x85, &hkbCharacterControllerModifierIsTouchingGroundAttributes },
    { kMemberGravity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x90, nullptr },
    { kMemberTimestep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA0, nullptr },
    { kMemberIsInitialVelocityAdded, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA4, nullptr },
};

hkClassMember hkbProxyModifierMembers[] = {
    { kMemberProxyInfo, &hkbProxyModifierProxyInfoClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, &hkbProxyModifierProxyInfoAttributes },
    { kMemberLinearVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xA0, &hkbProxyModifierLinearVelocityAttributes },
    { kMemberHorizontalGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB0, &hkbProxyModifierHorizontalGainAttributes },
    { kMemberVerticalGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB4, &hkbProxyModifierVerticalGainAttributes },
    { kMemberMaxHorizontalSeparation, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xB8, &hkbProxyModifierMaxHorizontalSeparationAttributes },
    { kMemberMaxVerticalSeparation, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xBC, &hkbProxyModifierMaxVerticalSeparationAttributes },
    { kMemberVerticalDisplacementError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC0, &hkbProxyModifierVerticalDisplacementErrorAttributes },
    { kMemberVerticalDisplacementErrorGain, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC4, &hkbProxyModifierVerticalDisplacementErrorGainAttributes },
    { kMemberMaxVerticalDisplacement, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC8, &hkbProxyModifierMaxVerticalDisplacementAttributes },
    { kMemberMinVerticalDisplacement, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xCC, &hkbProxyModifierMinVerticalDisplacementAttributes },
    { kMemberCapsuleHeight, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD0, &hkbProxyModifierCapsuleHeightAttributes },
    { kMemberCapsuleRadius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD4, &hkbProxyModifierCapsuleRadiusAttributes },
    { kMemberMaxSlopeForRotation, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD8, &hkbProxyModifierMaxSlopeForRotationAttributes },
    { kMemberCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xDC, &hkbProxyModifierCollisionFilterInfoAttributes },
    { kMemberPhantomType, nullptr, hkbProxyModifierPhantomTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0xE0, &hkbProxyModifierPhantomTypeAttributes },
    { kMemberLinearVelocityMode, nullptr, hkbProxyModifierLinearVelocityModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0xE1, &hkbProxyModifierLinearVelocityModeAttributes },
    { kMemberIgnoreIncomingRotation, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE2, &hkbProxyModifierIgnoreIncomingRotationAttributes },
    { kMemberIgnoreCollisionDuringRotation, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE3, &hkbProxyModifierIgnoreCollisionDuringRotationAttributes },
    { kMemberIgnoreIncomingTranslation, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE4, &hkbProxyModifierIgnoreIncomingTranslationAttributes },
    { kMemberIncludeDownwardMomentum, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE5, &hkbProxyModifierIncludeDownwardMomentumAttributes },
    { kMemberFollowWorldFromModel, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE6, &hkbProxyModifierFollowWorldFromModelAttributes },
    { kMemberIsTouchingGround, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE7, &hkbProxyModifierIsTouchingGroundAttributes },
    { kMemberCharacterProxy, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE8, nullptr },
    { kMemberPhantom, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF0, nullptr },
    { kMemberPhantomShape, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF8, nullptr },
    { kMemberHorizontalDisplacement, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x100, nullptr },
    { kMemberVerticalDisplacement, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x110, nullptr },
    { kMemberTimestep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x114, nullptr },
    { kMemberPreviousFrameFollowWorldFromModel, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x118, nullptr },
};

hkClassMember hkbStateMachineMembers[] = {
    { kMemberEventToSendWhenStateOrTransitionChanges, &hkbEventClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x48, &hkbStateMachineEventToSendWhenStateOrTransitionChangesAttributes },
    { kMemberStartStateChooser, &hkbStateChooserClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x60, nullptr },
    { kMemberStartStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x68, nullptr },
    { kMemberReturnToPreviousStateEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x6C, nullptr },
    { kMemberRandomTransitionEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x70, nullptr },
    { kMemberTransitionToNextHigherStateEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x74, nullptr },
    { kMemberTransitionToNextLowerStateEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x78, nullptr },
    { kMemberSyncVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x7C, nullptr },
    { kMemberCurrentStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x80, &hkbStateMachineCurrentStateIdAttributes },
    { kMemberWrapAroundStateId, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x84, nullptr },
    { kMemberMaxSimultaneousTransitions, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x85, nullptr },
    { kMemberStartStateMode, nullptr, hkbStateMachineStartStateModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x86, nullptr },
    { kMemberSelfTransitionMode, nullptr, hkbStateMachineStateMachineSelfTransitionModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x87, &hkbStateMachineSelfTransitionModeAttributes },
    { kMemberIsActive, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x88, &hkbStateMachineIsActiveAttributes },
    { kMemberStates, &hkbStateMachineStateInfoClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::FLAGS_NONE, 0x90, nullptr },
    { kMemberWildcardTransitions, &hkbStateMachineTransitionInfoArrayClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0xA0, nullptr },
    { kMemberStateIdToIndexMap, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xA8, nullptr },
    { kMemberActiveTransitions, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xB0, nullptr },
    { kMemberTransitionFlags, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xC0, nullptr },
    { kMemberWildcardTransitionFlags, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xD0, nullptr },
    { kMemberDelayedTransitions, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xE0, nullptr },
    { kMemberTimeInState, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF0, nullptr },
    { kMemberLastLocalTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF4, nullptr },
    { kMemberPreviousStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF8, nullptr },
    { kMemberNextStartStateIndexOverride, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xFC, nullptr },
    { kMemberStateOrTransitionChanged, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x100, nullptr },
    { kMemberEchoNextUpdate, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x101, nullptr },
    { kMemberSCurrentStateIndexAndEntered, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x102, nullptr },
};

hkClassMember hkbTransitionEffectMembers[] = {
    { kMemberSelfTransitionMode, nullptr, hkbTransitionEffectSelfTransitionModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x48, &hkbTransitionEffectSelfTransitionModeAttributes },
    { kMemberEventMode, nullptr, hkbTransitionEffectEventModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x49, &hkbTransitionEffectEventModeAttributes },
    { kMemberDefaultEventMode, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::SERIALIZE_IGNORED, 0x4A, nullptr },
};

hkClassMember hkbTwistModifierMembers[] = {
    { kMemberAxisOfRotation, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, &hkbTwistModifierAxisOfRotationAttributes },
    { kMemberTwistAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x60, &hkbTwistModifierTwistAngleAttributes },
    { kMemberStartBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x64, &hkbTwistModifierStartBoneIndexAttributes },
    { kMemberEndBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x66, &hkbTwistModifierEndBoneIndexAttributes },
    { kMemberSetAngleMethod, nullptr, hkbTwistModifierSetAngleMethodEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x68, &hkbTwistModifierSetAngleMethodAttributes },
    { kMemberRotationAxisCoordinates, nullptr, hkbTwistModifierRotationAxisCoordinatesEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x69, &hkbTwistModifierRotationAxisCoordinatesAttributes },
    { kMemberIsAdditive, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x6A, &hkbTwistModifierIsAdditiveAttributes },
    { kMemberBoneChainIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x70, nullptr },
    { kMemberParentBoneIndices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x80, nullptr },
};

hkClassMember hkbCompiledExpressionSetTokenMembers[] = {
    { kMemberData, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberType, nullptr, hkbCompiledExpressionSetTokenTokenTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x4, nullptr },
    { kMemberOperator, nullptr, hkbCompiledExpressionSetTokenOperatorEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x5, nullptr },
};

hkClassMember hkbEventRangeDataMembers[] = {
    { kMemberUpperBound, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, &hkbEventRangeDataUpperBoundAttributes },
    { kMemberEvent, &hkbEventPropertyClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, &hkbEventRangeDataEventAttributes },
    { kMemberEventMode, nullptr, hkbEventRangeDataEventRangeModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x18, &hkbEventRangeDataEventModeAttributes },
};

hkClassMember hkbExpressionDataMembers[] = {
    { kMemberExpression, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, &hkbExpressionDataExpressionAttributes },
    { kMemberAssignmentVariableIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, &hkbExpressionDataAssignmentVariableIndexAttributes },
    { kMemberAssignmentEventIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC, &hkbExpressionDataAssignmentEventIndexAttributes },
    { kMemberEventMode, nullptr, hkbExpressionDataExpressionEventModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x10, &hkbExpressionDataEventModeAttributes },
    { kMemberRaisedEvent, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x11, nullptr },
    { kMemberWasTrueInPreviousFrame, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x12, nullptr },
};

hkClassMember hkbGeneratorTransitionEffectInternalStateMembers[] = {
    { kMemberTimeInTransition, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x14, nullptr },
    { kMemberEffectiveBlendInDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberEffectiveBlendOutDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, nullptr },
    { kMemberToGeneratorState, nullptr, hkbGeneratorTransitionEffectToGeneratorStateEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberEchoTransitionGenerator, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x21, nullptr },
    { kMemberEchoToGenerator, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x22, nullptr },
    { kMemberJustActivated, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x23, nullptr },
    { kMemberUpdateActiveNodes, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x24, nullptr },
    { kMemberStage, nullptr, hkbGeneratorTransitionEffectStageEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x25, nullptr },
};

hkClassMember hkbHandIkControlDataMembers[] = {
    { kMemberTargetPosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, &hkbHandIkControlDataTargetPositionAttributes },
    { kMemberTargetRotation, nullptr, nullptr, hkClassMember::TYPE_QUATERNION, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, &hkbHandIkControlDataTargetRotationAttributes },
    { kMemberTargetNormal, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, &hkbHandIkControlDataTargetNormalAttributes },
    { kMemberTargetHandle, &hkbHandleClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x30, &hkbHandIkControlDataTargetHandleAttributes },
    { kMemberTransformOnFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, &hkbHandIkControlDataTransformOnFractionAttributes },
    { kMemberNormalOnFraction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x3C, &hkbHandIkControlDataNormalOnFractionAttributes },
    { kMemberFadeInDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, &hkbHandIkControlDataFadeInDurationAttributes },
    { kMemberFadeOutDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x44, &hkbHandIkControlDataFadeOutDurationAttributes },
    { kMemberExtrapolationTimeStep, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x48, &hkbHandIkControlDataExtrapolationTimeStepAttributes },
    { kMemberHandleChangeSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4C, &hkbHandIkControlDataHandleChangeSpeedAttributes },
    { kMemberHandleChangeMode, nullptr, hkbHandIkControlDataHandleChangeModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x50, &hkbHandIkControlDataHandleChangeModeAttributes },
    { kMemberFixUp, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x51, &hkbHandIkControlDataFixUpAttributes },
};

hkClassMember hkbHandIkDriverInfoMembers[] = {
    { kMemberHands, &hkbHandIkDriverInfoHandClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberFadeInOutCurve, nullptr, hkbBlendCurveUtilsBlendCurveEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x20, &hkbHandIkDriverInfoFadeInOutCurveAttributes },
};

hkClassMember hkbProjectDataMembers[] = {
    { kMemberWorldUpWS, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberStringData, &hkbProjectStringDataClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberDefaultEventMode, nullptr, hkbTransitionEffectEventModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
};

hkClassMember hkbRoleAttributeMembers[] = {
    { kMemberRole, nullptr, hkbRoleAttributeRoleEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT16, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberFlags, nullptr, hkbRoleAttributeRoleFlagsEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_INT16, 0, hkClassMember::FLAGS_NONE, 0x2, nullptr },
};

hkClassMember hkbStateMachineTransitionInfoMembers[] = {
    { kMemberTriggerInterval, &hkbStateMachineTimeIntervalClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberInitiateInterval, &hkbStateMachineTimeIntervalClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberTransition, &hkbTransitionEffectClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberCondition, &hkbConditionClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberEventId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, &hkbStateMachineTransitionInfoEventIdAttributes },
    { kMemberToStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x34, nullptr },
    { kMemberFromNestedStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberToNestedStateId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x3C, nullptr },
    { kMemberPriority, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberFlags, nullptr, hkbStateMachineTransitionInfoTransitionFlagsEnum, hkClassMember::TYPE_FLAGS, hkClassMember::TYPE_INT16, 0, hkClassMember::FLAGS_NONE, 0x42, nullptr },
};

hkClassMember hkbVariableInfoMembers[] = {
    { kMemberRole, &hkbRoleAttributeClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberType, nullptr, hkbVariableInfoVariableTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x4, nullptr },
};

hkClassMember hkbWorldFromModelModeDataMembers[] = {
    { kMemberPoseMatchingBone0, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, &hkbWorldFromModelModeDataPoseMatchingBone0Attributes },
    { kMemberPoseMatchingBone1, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2, &hkbWorldFromModelModeDataPoseMatchingBone1Attributes },
    { kMemberPoseMatchingBone2, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4, &hkbWorldFromModelModeDataPoseMatchingBone2Attributes },
    { kMemberMode, nullptr, hkbWorldFromModelModeDataWorldFromModelModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x6, &hkbWorldFromModelModeDataModeAttributes },
};

hkClassMember BGSGamebryoSequenceGeneratorMembers[] = {
    { kMemberPSequence, nullptr, nullptr, hkClassMember::TYPE_CSTRING, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x48, &BGSGamebryoSequenceGeneratorPSequenceAttributes },
    { kMemberEBlendModeFunction, nullptr, BGSGamebryoSequenceGeneratorBlendModeFunctionEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x50, &BGSGamebryoSequenceGeneratorEBlendModeFunctionAttributes },
    { kMemberFPercent, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x54, &BGSGamebryoSequenceGeneratorFPercentAttributes },
    { kMemberEvents, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x58, nullptr },
    { kMemberFTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x68, nullptr },
    { kMemberBDelayedActivate, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x6C, nullptr },
    { kMemberBLooping, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x6D, nullptr },
};

hkClassMember BSCyclicBlendTransitionGeneratorMembers[] = {
    { kMemberPBlenderGenerator, &hkbGeneratorClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::ALIGN_16, 0x50, &BSCyclicBlendTransitionGeneratorPBlenderGeneratorAttributes },
    { kMemberEventToFreezeBlendValue, &hkbEventPropertyClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x58, &BSCyclicBlendTransitionGeneratorEventToFreezeBlendValueAttributes },
    { kMemberEventToCrossBlend, &hkbEventPropertyClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x68, &BSCyclicBlendTransitionGeneratorEventToCrossBlendAttributes },
    { kMemberFBlendParameter, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x78, &BSCyclicBlendTransitionGeneratorFBlendParameterAttributes },
    { kMemberFTransitionDuration, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x7C, &BSCyclicBlendTransitionGeneratorFTransitionDurationAttributes },
    { kMemberEBlendCurve, nullptr, hkbBlendCurveUtilsBlendCurveEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x80, &BSCyclicBlendTransitionGeneratorEBlendCurveAttributes },
    { kMemberPTransitionBlenderGenerator, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16 | hkClassMember::SERIALIZE_IGNORED, 0x90, nullptr },
    { kMemberPTransitionEffect, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::ALIGN_16 | hkClassMember::SERIALIZE_IGNORED, 0xA0, nullptr },
    { kMemberCurrentMode, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::SERIALIZE_IGNORED, 0xA8, nullptr },
};

hkClassMember hkbAuxiliaryNodeInfoMembers[] = {
    { kMemberType, nullptr, hkbAuxiliaryNodeInfoNodeTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberDepth, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x11, nullptr },
    { kMemberReferenceBehaviorName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberSelfTransitionNames, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRINGPTR, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkbBehaviorInfoIdToNamePairMembers[] = {
    { kMemberBehaviorName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberNodeName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberToolType, nullptr, hkbBehaviorInfoIdToNamePairToolNodeTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberId, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x12, nullptr },
};

hkClassMember hkbCharacterControlCommandMembers[] = {
    { kMemberCharacterId, nullptr, nullptr, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberCommand, nullptr, hkbCharacterControlCommandCharacterControlCommandEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberPadding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, nullptr },
};

hkClassMember hkbCharacterInfoMembers[] = {
    { kMemberCharacterId, nullptr, nullptr, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberEvent, nullptr, hkbCharacterInfoEventEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberPadding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, nullptr },
};

hkClassMember hkbParticleSystemEventPayloadMembers[] = {
    { kMemberType, nullptr, hkbParticleSystemEventPayloadSystemTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x10, &hkbParticleSystemEventPayloadTypeAttributes },
    { kMemberEmitBoneIndex, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x12, &hkbParticleSystemEventPayloadEmitBoneIndexAttributes },
    { kMemberOffset, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, &hkbParticleSystemEventPayloadOffsetAttributes },
    { kMemberDirection, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, &hkbParticleSystemEventPayloadDirectionAttributes },
    { kMemberNumParticles, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, &hkbParticleSystemEventPayloadNumParticlesAttributes },
    { kMemberSpeed, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x44, &hkbParticleSystemEventPayloadSpeedAttributes },
};

hkClassMember hkbSetWordVariableCommandMembers[] = {
    { kMemberQuadValue, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberCharacterId, nullptr, nullptr, hkClassMember::TYPE_UINT64, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberVariableId, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberValue, &hkbVariableValueClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2C, nullptr },
    { kMemberType, nullptr, hkbVariableInfoVariableTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberGlobal, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x31, nullptr },
};

hkClassMember hkbSimulationControlCommandMembers[] = {
    { kMemberCommand, nullptr, hkbSimulationControlCommandSimulationControlCommandEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
};

hkClassMember hkbSimulationStateInfoMembers[] = {
    { kMemberSimulationState, nullptr, hkbWorldEnumsSimulationStateEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
};
