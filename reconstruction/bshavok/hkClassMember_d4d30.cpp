// Source exposure: mixed (pinned image listing and names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing and the names in it.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xd4d30 hkpTriangleShapeMembers (startup)
// CI hash: 0xd4d30 ??__EhkpTriangleShapeMembers@@YAXXZ
// 0xd5090 hkpBvTreeShapeMembers (startup)
// CI hash: 0xd5090 ??__EhkpBvTreeShapeMembers@@YAXXZ
// 0xd5380 hkpCollisionFilterMembers (startup)
// CI hash: 0xd5380 ??__EhkpCollisionFilterMembers@@YAXXZ
// 0xd6430 hkpShapeCollectionMembers (startup)
// CI hash: 0xd6430 ??__EhkpShapeCollectionMembers@@YAXXZ
// 0xd6d20 hkpSampledHeightFieldShapeMembers (startup)
// CI hash: 0xd6d20 ??__EhkpSampledHeightFieldShapeMembers@@YAXXZ
// 0xd6fa0 hkpConstraintInstanceMembers (startup)
// CI hash: 0xd6fa0 ??__EhkpConstraintInstanceMembers@@YAXXZ
// 0xd6fc0 hkpMaterialMembers (startup)
// CI hash: 0xd6fc0 ??__EhkpMaterialMembers@@YAXXZ
// 0xd6fd0 hkpPointToPathConstraintDataMembers (startup)
// CI hash: 0xd6fd0 ??__EhkpPointToPathConstraintDataMembers@@YAXXZ
// 0xd6fe0 hkpSimulationMembers (startup)
// CI hash: 0xd6fe0 ??__EhkpSimulationMembers@@YAXXZ
// 0xd7820 hkpCallbackConstraintMotorMembers (startup)
// CI hash: 0xd7820 ??__EhkpCallbackConstraintMotorMembers@@YAXXZ
// 0xd7f80 hkpConstraintMotorMembers (startup)
// CI hash: 0xd7f80 ??__EhkpConstraintMotorMembers@@YAXXZ
// 0xd8d10 hkpMotionMembers (startup)
// CI hash: 0xd8d10 ??__EhkpMotionMembers@@YAXXZ
// 0xda9d0 hkpMoppCodeMembers (startup)
// CI hash: 0xda9d0 ??__EhkpMoppCodeMembers@@YAXXZ
// 0xdb490 hkpFirstPersonGunMembers (startup)
// CI hash: 0xdb490 ??__EhkpFirstPersonGunMembers@@YAXXZ
// 0xdbe50 hkpSerializedAgentNnEntryMembers (startup)
// CI hash: 0xdbe50 ??__EhkpSerializedAgentNnEntryMembers@@YAXXZ
// 0xdfb90 hkpBallSocketConstraintAtomMembers (startup)
// CI hash: 0xdfb90 ??__EhkpBallSocketConstraintAtomMembers@@YAXXZ
// 0xe00b0 hkpConeLimitConstraintAtomMembers (startup)
// CI hash: 0xe00b0 ??__EhkpConeLimitConstraintAtomMembers@@YAXXZ
// 0xe0130 hkpConstraintAtomMembers (startup)
// CI hash: 0xe0130 ??__EhkpConstraintAtomMembers@@YAXXZ
// 0xe0b50 hkpMeshShapeMembers (startup)
// CI hash: 0xe0b50 ??__EhkpMeshShapeMembers@@YAXXZ
// 0xe0d70 hkpMeshShapeSubpartMembers (startup)
// CI hash: 0xe0d70 ??__EhkpMeshShapeSubpartMembers@@YAXXZ
// 0xe0f30 hkpExtendedMeshShapeMembers (startup)
// CI hash: 0xe0f30 ??__EhkpExtendedMeshShapeMembers@@YAXXZ
// 0xe1170 hkpExtendedMeshShapeSubpartMembers (startup)
// CI hash: 0xe1170 ??__EhkpExtendedMeshShapeSubpartMembers@@YAXXZ
// 0xe1190 hkpExtendedMeshShapeTrianglesSubpartMembers (startup)
// CI hash: 0xe1190 ??__EhkpExtendedMeshShapeTrianglesSubpartMembers@@YAXXZ
// 0xedc60 hkpCompressedMeshShapeMembers (startup)
// CI hash: 0xedc60 ??__EhkpCompressedMeshShapeMembers@@YAXXZ
// Adapted bodies: none.
#include "hkClassMember_d4d30.h"

// The enum descriptions belong to other files, so their pointers are not constants here:
// the compiler lays out everything else and copies the pointers at startup.

hkClassMember hkpTriangleShapeMembers[] = {
    { kMemberWeldingInfo, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberWeldingType, nullptr, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x2A, nullptr },
    { kMemberIsExtruded, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2B, nullptr },
    { kMemberVertexA, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberVertexB, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberVertexC, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, nullptr },
    { kMemberExtrusion, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x60, nullptr },
};

hkClassMember hkpBvTreeShapeMembers[] = {
    { kMemberBvTreeType, nullptr, hkpBvTreeShapeBvTreeTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkpCollisionFilterMembers[] = {
    { kMemberPrepad, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberType, nullptr, hkpCollisionFilterHkpFilterTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberPostpad, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 3, hkClassMember::FLAGS_NONE, 0x3C, nullptr },
};

hkClassMember hkpShapeCollectionMembers[] = {
    { kMemberDisableWelding, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberCollectionType, nullptr, hkpShapeCollectionCollectionTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x29, nullptr },
};

hkClassMember hkpSampledHeightFieldShapeMembers[] = {
    { kMemberXRes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberZRes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x24, nullptr },
    { kMemberHeightCenter, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberUseProjectionBasedHeight, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2C, nullptr },
    { kMemberHeightfieldType, nullptr, hkpSampledHeightFieldShapeHeightFieldTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x2D, nullptr },
    { kMemberIntToFloatScale, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberFloatToIntScale, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberFloatToIntOffsetFloorCorrected, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, nullptr },
    { kMemberExtents, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x60, nullptr },
};

hkClassMember hkpConstraintInstanceMembers[] = {
    { kMemberOwner, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x10, nullptr },
    { kMemberData, &hkpConstraintDataClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberConstraintModifiers, &hkpModifierConstraintAtomClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberEntities, &hkpEntityClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 2, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberPriority, nullptr, hkpConstraintInstanceConstraintPriorityEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberWantRuntime, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x39, nullptr },
    { kMemberDestructionRemapInfo, nullptr, hkpConstraintInstanceOnDestructionRemapInfoEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x3A, nullptr },
    { kMemberListeners, &hkpConstraintInstanceSmallArraySerializeOverrideTypeClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x40, nullptr },
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, nullptr },
    { kMemberUserData, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x58, nullptr },
    { kMemberInternal, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x60, nullptr },
    { kMemberUid, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x68, nullptr },
};

hkClassMember hkpMaterialMembers[] = {
    { kMemberResponseType, nullptr, hkpMaterialResponseTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberRollingFrictionMultiplier, nullptr, nullptr, hkClassMember::TYPE_HALF, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2, nullptr },
    { kMemberFriction, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4, nullptr },
    { kMemberRestitution, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
};

hkClassMember hkpPointToPathConstraintDataMembers[] = {
    { kMemberAtoms, &hkpBridgeAtomsClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberPath, &hkpParametricCurveClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberMaxFrictionForce, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberAngularConstrainedDOF, nullptr, hkpPointToPathConstraintDataOrientationConstraintTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x3C, nullptr },
    { kMemberTransform_OS_KS, nullptr, nullptr, hkClassMember::TYPE_TRANSFORM, hkClassMember::TYPE_VOID, 2, hkClassMember::FLAGS_NONE, 0x40, nullptr },
};

hkClassMember hkpSimulationMembers[] = {
    { kMemberDeterminismCheckFrameCounter, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberWorld, &hkpWorldClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberLastProcessingStep, nullptr, hkpSimulationLastProcessingStepEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberCurrentTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x24, nullptr },
    { kMemberCurrentPsiTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberPhysicsDeltaTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2C, nullptr },
    { kMemberSimulateUntilTime, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberFrameMarkerPsiSnap, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x34, nullptr },
    { kMemberPreviousStepResult, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
};

hkClassMember hkpCallbackConstraintMotorMembers[] = {
    { kMemberCallbackFunc, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x20, nullptr },
    { kMemberCallbackType, nullptr, hkpCallbackConstraintMotorCallbackTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberUserData0, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberUserData1, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberUserData2, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
};

hkClassMember hkpConstraintMotorMembers[] = {
    { kMemberType, nullptr, hkpConstraintMotorMotorTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
};

hkClassMember hkpMotionMembers[] = {
    { kMemberType, nullptr, hkpMotionMotionTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberDeactivationIntegrateCounter, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x11, nullptr },
    { kMemberDeactivationNumInactiveFrames, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 2, hkClassMember::FLAGS_NONE, 0x12, nullptr },
    { kMemberMotionState, &hkMotionStateClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberInertiaAndMassInv, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD0, nullptr },
    { kMemberLinearVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE0, nullptr },
    { kMemberAngularVelocity, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xF0, nullptr },
    { kMemberDeactivationRefPosition, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 2, hkClassMember::FLAGS_NONE, 0x100, nullptr },
    { kMemberDeactivationRefOrientation, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 2, hkClassMember::FLAGS_NONE, 0x120, nullptr },
    { kMemberSavedMotion, &hkpMaxSizeMotionClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x128, &hkpMotionSavedMotionAttributes },
    { kMemberSavedQualityTypeIndex, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x130, nullptr },
    { kMemberGravityFactor, nullptr, nullptr, hkClassMember::TYPE_HALF, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x132, nullptr },
};

hkClassMember hkpMoppCodeMembers[] = {
    { kMemberInfo, &hkpMoppCodeCodeInfoClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberData, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberBuildType, nullptr, hkpMoppCodeBuildTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
};

hkClassMember hkpFirstPersonGunMembers[] = {
    { kMemberType, nullptr, nullptr, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::SERIALIZE_IGNORED, 0x10, nullptr },
    { kMemberName, nullptr, nullptr, hkClassMember::TYPE_STRINGPTR, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x18, &hkpFirstPersonGunNameAttributes },
    { kMemberKeyboardKey, nullptr, hkpFirstPersonGunKeyboardKeyEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x20, &hkpFirstPersonGunKeyboardKeyAttributes },
    { kMemberListeners, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_POINTER, 0, hkClassMember::SERIALIZE_IGNORED, 0x28, nullptr },
};

hkClassMember hkpSerializedAgentNnEntryMembers[] = {
    { kMemberBodyA, &hkpEntityClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberBodyB, &hkpEntityClass, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberBodyAId, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberBodyBId, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberUseEntityIds, nullptr, nullptr, hkClassMember::TYPE_BOOL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberAgentType, nullptr, hkpSerializedAgentNnEntrySerializedAgentTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x31, nullptr },
    { kMemberAtom, &hkpSimpleContactConstraintAtomClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberPropertiesStream, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x70, nullptr },
    { kMemberContactPoints, &hkContactPointClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x80, nullptr },
    { kMemberCpIdMgr, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x90, nullptr },
    { kMemberNnEntryData, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 160, hkClassMember::FLAGS_NONE, 0xA0, nullptr },
    { kMemberTrackInfo, &hkpSerializedTrack1nInfoClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x140, nullptr },
    { kMemberEndianCheckBuffer, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 4, hkClassMember::FLAGS_NONE, 0x160, nullptr },
    { kMemberVersion, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x164, nullptr },
};

hkClassMember hkpBallSocketConstraintAtomMembers[] = {
    { kMemberSolvingMethod, nullptr, hkpConstraintAtomSolvingMethodEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x2, nullptr },
    { kMemberBodiesToNotify, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x3, nullptr },
    { kMemberVelocityStabilizationFactor, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4, nullptr },
    { kMemberMaxImpulse, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberInertiaStabilizationFactor, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC, nullptr },
};

hkClassMember hkpConeLimitConstraintAtomMembers[] = {
    { kMemberIsEnabled, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x2, nullptr },
    { kMemberTwistAxisInA, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x3, nullptr },
    { kMemberRefAxisInB, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4, nullptr },
    { kMemberAngleMeasurementMode, nullptr, hkpConeLimitConstraintAtomMeasurementModeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x5, nullptr },
    { kMemberMemOffsetToAngleOffset, nullptr, nullptr, hkClassMember::TYPE_UINT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x6, nullptr },
    { kMemberMinAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberMaxAngle, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC, nullptr },
    { kMemberAngularLimitsTauFactor, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
};

hkClassMember hkpConstraintAtomMembers[] = {
    { kMemberType, nullptr, hkpConstraintAtomAtomTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
};

hkClassMember hkpMeshShapeMembers[] = {
    { kMemberScaling, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberNumBitsForSubpartIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberSubparts, &hkpMeshShapeSubpartClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberWeldingInfo, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x58, nullptr },
    { kMemberWeldingType, nullptr, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x68, nullptr },
    { kMemberRadius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x6C, nullptr },
    { kMemberPad, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 3, hkClassMember::FLAGS_NONE, 0x70, nullptr },
};

hkClassMember hkpMeshShapeSubpartMembers[] = {
    { kMemberVertexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x0, nullptr },
    { kMemberVertexStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x8, nullptr },
    { kMemberNumVertices, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC, nullptr },
    { kMemberIndexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x10, nullptr },
    { kMemberStridingType, nullptr, hkpMeshShapeMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x18, nullptr },
    { kMemberMaterialIndexStridingType, nullptr, hkpMeshShapeMeshShapeMaterialIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x19, nullptr },
    { kMemberIndexStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x1C, nullptr },
    { kMemberFlipAlternateTriangles, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
    { kMemberNumTriangles, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x24, nullptr },
    { kMemberMaterialIndexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x28, nullptr },
    { kMemberMaterialIndexStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberMaterialBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x38, nullptr },
    { kMemberMaterialStriding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberNumMaterials, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x44, nullptr },
    { kMemberTriangleOffset, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
};

hkClassMember hkpExtendedMeshShapeMembers[] = {
    { kMemberEmbeddedTrianglesSubpart, &hkpExtendedMeshShapeTrianglesSubpartClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberAabbHalfExtents, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD0, nullptr },
    { kMemberAabbCenter, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xE0, nullptr },
    { kMemberMaterialClass, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF0, nullptr },
    { kMemberNumBitsForSubpartIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xF8, nullptr },
    { kMemberTrianglesSubparts, &hkpExtendedMeshShapeTrianglesSubpartClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x100, nullptr },
    { kMemberShapesSubparts, &hkpExtendedMeshShapeShapesSubpartClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x110, nullptr },
    { kMemberWeldingInfo, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x120, nullptr },
    { kMemberWeldingType, nullptr, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x130, nullptr },
    { kMemberDefaultCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x134, nullptr },
    { kMemberCachedNumChildShapes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x138, nullptr },
    { kMemberTriangleRadius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x13C, nullptr },
    { kMemberPadding, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x140, nullptr },
};

hkClassMember hkpExtendedMeshShapeSubpartMembers[] = {
    { kMemberType, nullptr, hkpExtendedMeshShapeSubpartTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x0, nullptr },
    { kMemberMaterialIndexStridingType, nullptr, hkpExtendedMeshShapeMaterialIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x1, nullptr },
    { kMemberMaterialStriding, nullptr, nullptr, hkClassMember::TYPE_INT16, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x2, nullptr },
    { kMemberMaterialIndexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x8, nullptr },
    { kMemberMaterialIndexStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x10, nullptr },
    { kMemberNumMaterials, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x12, nullptr },
    { kMemberMaterialBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x18, nullptr },
    { kMemberUserData, nullptr, nullptr, hkClassMember::TYPE_ULONG, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x20, nullptr },
};

hkClassMember hkpExtendedMeshShapeTrianglesSubpartMembers[] = {
    { kMemberNumTriangleShapes, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x28, nullptr },
    { kMemberVertexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x30, nullptr },
    { kMemberNumVertices, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberIndexBase, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0x40, nullptr },
    { kMemberVertexStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberTriangleOffset, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x4C, nullptr },
    { kMemberIndexStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x50, nullptr },
    { kMemberStridingType, nullptr, hkpExtendedMeshShapeIndexStridingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_INT8, 0, hkClassMember::FLAGS_NONE, 0x52, nullptr },
    { kMemberFlipAlternateTriangles, nullptr, nullptr, hkClassMember::TYPE_INT8, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x53, nullptr },
    { kMemberExtrusion, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x60, nullptr },
    { kMemberTransform, nullptr, nullptr, hkClassMember::TYPE_QSTRANSFORM, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x70, nullptr },
};

hkClassMember hkpCompressedMeshShapeMembers[] = {
    { kMemberBitsPerIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x30, nullptr },
    { kMemberBitsPerWIndex, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x34, nullptr },
    { kMemberWIndexMask, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x38, nullptr },
    { kMemberIndexMask, nullptr, nullptr, hkClassMember::TYPE_INT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x3C, nullptr },
    { kMemberRadius, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x40, nullptr },
    { kMemberWeldingType, nullptr, hkpWeldingUtilityWeldingTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x44, nullptr },
    { kMemberMaterialType, nullptr, hkpCompressedMeshShapeMaterialTypeEnum, hkClassMember::TYPE_ENUM, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x45, nullptr },
    { kMemberMaterials, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT32, 0, hkClassMember::FLAGS_NONE, 0x48, nullptr },
    { kMemberMaterials16, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT16, 0, hkClassMember::FLAGS_NONE, 0x58, nullptr },
    { kMemberMaterials8, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_UINT8, 0, hkClassMember::FLAGS_NONE, 0x68, nullptr },
    { kMemberTransforms, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_QSTRANSFORM, 0, hkClassMember::FLAGS_NONE, 0x78, nullptr },
    { kMemberBigVertices, nullptr, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_VECTOR4, 0, hkClassMember::FLAGS_NONE, 0x88, nullptr },
    { kMemberBigTriangles, &hkpCompressedMeshShapeBigTriangleClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x98, nullptr },
    { kMemberChunks, &hkpCompressedMeshShapeChunkClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0xA8, nullptr },
    { kMemberConvexPieces, &hkpCompressedMeshShapeConvexPieceClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0xB8, nullptr },
    { kMemberError, nullptr, nullptr, hkClassMember::TYPE_REAL, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xC8, nullptr },
    { kMemberBounds, &hkAabbClass, nullptr, hkClassMember::TYPE_STRUCT, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xD0, nullptr },
    { kMemberDefaultCollisionFilterInfo, nullptr, nullptr, hkClassMember::TYPE_UINT32, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0xF0, nullptr },
    { kMemberMeshMaterials, nullptr, nullptr, hkClassMember::TYPE_POINTER, hkClassMember::TYPE_VOID, 0, hkClassMember::SERIALIZE_IGNORED, 0xF8, nullptr },
    { kMemberMaterialStriding, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x100, nullptr },
    { kMemberNumMaterials, nullptr, nullptr, hkClassMember::TYPE_UINT16, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x102, nullptr },
    { kMemberNamedMaterials, &hkpNamedMeshMaterialClass, nullptr, hkClassMember::TYPE_ARRAY, hkClassMember::TYPE_STRUCT, 0, hkClassMember::FLAGS_NONE, 0x108, nullptr },
    { kMemberScaling, nullptr, nullptr, hkClassMember::TYPE_VECTOR4, hkClassMember::TYPE_VOID, 0, hkClassMember::FLAGS_NONE, 0x120, nullptr },
};
