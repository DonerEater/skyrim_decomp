// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing, in the form of the merged unit at 0x1400fb0 (unmapped/support/FreeFunction_1400fb0).
// SPDX-License-Identifier: CC0-1.0
// 0x1401aa0 ParseStatus_1401aa0
// CI hash: 0x1401aa0 ?ParseStatus_1401aa0@@YA?AUOptionalStatus_1401aa0@@PEBD@Z
// Adapted bodies: the compared body and the constructor of the result, from the twin 0x1400fb0 (unmapped/support/FreeFunction_1400fb0.h and .cpp)
// Names as labelled in the header.
#include "FreeFunction_1401aa0.h"

// Reads a state from its name, ignoring case; a name that is not known gives Unknown, which still counts as a value.
OptionalStatus_1401aa0 ParseStatus_1401aa0(const char* a_name)
{
    if (CompareNoCase_128eb20(a_name, gStatusName1b0ae50) == 0) {
        return Status_1401aa0::Status01;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0ae60) == 0) {
        return Status_1401aa0::Status02;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0ae70) == 0) {
        return Status_1401aa0::Status03;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0ae80) == 0) {
        return Status_1401aa0::Status04;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0aea0) == 0) {
        return Status_1401aa0::Status05;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0aeb8) == 0) {
        return Status_1401aa0::Status06;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0aed0) == 0) {
        return Status_1401aa0::Status07;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0aee8) == 0) {
        return Status_1401aa0::Status08;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0af00) == 0) {
        return Status_1401aa0::Status09;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0af18) == 0) {
        return Status_1401aa0::Status10;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0af30) == 0) {
        return Status_1401aa0::Status11;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0af48) == 0) {
        return Status_1401aa0::Status12;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0af60) == 0) {
        return Status_1401aa0::Status13;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0af80) == 0) {
        return Status_1401aa0::Status14;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0afa0) == 0) {
        return Status_1401aa0::Status15;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0afc0) == 0) {
        return Status_1401aa0::Status16;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0afe0) == 0) {
        return Status_1401aa0::Status17;
    }
    if (CompareNoCase_128eb20(a_name, gStatusName1b0aff8) == 0) {
        return Status_1401aa0::Status18;
    }
    return Status_1401aa0::Unknown;
}
