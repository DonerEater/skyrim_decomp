// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the filter record and its copy follow thirdparty/scaleform/GFxPlaceObjectUnpackedData_dde680 of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT), and the resize steps are adapted from CommonLibSSE-NG as named on the Adapted bodies line.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd30970 FilterArrayd30970::operator=
// 0xd7c720 FilterArrayd7c720::operator=
// CI hash: 0xd30970 ??4FilterArrayd30970@@QEAAAEAU0@AEBU0@@Z
// CI hash: 0xd7c720 ??4FilterArrayd7c720@@QEAAAEAU0@AEBU0@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Adapted bodies: ResizeNoConstruct and Resize from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 and include/RE/G/GArrayData.h:38 (MIT); Filter::operator=, GPoint::operator= and SetPoint from thirdparty/scaleform/GFxPlaceObjectUnpackedData_dde680 of the open pull request 4082 (commit 94f73a4b0a, same contributor, MIT).
#include "FilterArrayd30970_d30970.h"

// Takes the size of the other array and copies its filters.
FilterArrayd30970& FilterArrayd30970::operator=(const FilterArrayd30970& a_other)
{
    Resized36ed0(a_other.size);
    for (UPInt i = 0; i < size; ++i) {
        data[i] = a_other.data[i];
    }
    return *this;
}

// Takes the size of the other array and copies its filters.
FilterArrayd7c720& FilterArrayd7c720::operator=(const FilterArrayd7c720& a_other)
{
    Resize(a_other.size);
    for (UPInt i = 0; i < size; ++i) {
        data[i] = a_other.data[i];
    }
    return *this;
}
