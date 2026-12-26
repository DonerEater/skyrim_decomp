// Source exposure: mixed (the pinned image listing; the sources of the included WebRequest_1353b50.h, named there).
// Code origin: original reconstruction from the pinned image listing; the form follows WebRequest in bssystem/WebRequest_1353b50.h.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1377380 HostRequest<Reply1377380>::HostRequest
// 0x1377440 HostRequest<Reply1377440>::HostRequest
// Adapted bodies: the constructor follows WebRequest::WebRequest (bssystem/WebRequest_1353b50.h).
#include "HostRequest_1377380.h"

// Each takes the callback over and tells the server which content it accepts.
template HostRequest<Reply1377380>::HostRequest(const char*, std::uint16_t, const char*, std::uint32_t, RequestCallback<Reply1377380>&&, bool, bool, bool);
template HostRequest<Reply1377440>::HostRequest(const char*, std::uint16_t, const char*, std::uint32_t, RequestCallback<Reply1377440>&&, bool, bool, bool);
