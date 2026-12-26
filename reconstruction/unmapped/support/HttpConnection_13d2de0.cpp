// Source exposure: mixed (type names in the pinned image; the pinned image listing; CrashLogger PDB function boundaries through the included header NullCheckedLogForwarders.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13d2de0 HttpConnection::Open
// CI hash: 0x13d2de0 ?Open@HttpConnection@@QEAA_KAEBUHttpAddress13d2de0@@PEBX@Z
// Adapted bodies: none
#include "HttpConnection_13d2de0.h"

#include "../../leaves/RecordUpdates.h"
#include "WarningLog12586a0.h"

// Returns the text: from the block when there is one, from inside the object otherwise.
inline const wchar_t* TextOf13d2de0(const WideText13d2c80<0x100>& a_text)
{
    return a_text.block.capacity() > 0 ? a_text.block.data() : a_text.room;
}

// Appends a whole text. A missing one is reported in the log.
inline void AppendHost13d2de0(WideText13d2c80<0x100>* a_text, const wchar_t* a_source)
{
    if (!a_source) {
        WRITE_WARNING_LOG(Text_1acd380, Text_1acd328);
    } else {
        AppendText1384710(a_text, a_source, RecordUpdates::CountWideCharacters_128ebf0(a_source));
    }
}

// Does nothing when the connection is open already. When connecting fails, the handles are closed again.
std::uint64_t HttpConnection::Open(const HttpAddress13d2de0& a_address, const void*)
{
    if (handles.handles.second) {
        return kAlreadyOpen13d2de0;
    }

    handles.secure = a_address.secure;
    const char* const scheme = handles.secure ? g_secureScheme20d6020 : g_plainScheme20d6018;
    AssignScheme1384e20(&text, scheme, RecordUpdates::CountCharacters_128eb90(scheme) + 1);
    AppendHost13d2de0(&text, TextOf13d2de0(a_address.host));

    handles.handles.first = WinHttpOpen(g_agent1b0b048, 0, nullptr, nullptr, kAsync13d2de0);
    if (!handles.handles.first) {
        // reinterpret_cast: the merged declaration returns the error code as a pointer.
        return reinterpret_cast<std::uint64_t>(error_13d2d70());
    }

    std::uint32_t protocols = kTls12_13d2de0;
    WinHttpSetOption(handles.handles.first, kSecureProtocols13d2de0, &protocols, sizeof(protocols));

    handles.handles.second = WinHttpConnect(handles.handles.first, TextOf13d2de0(a_address.host), a_address.port, 0);
    if (!handles.handles.second) {
        const std::uint64_t code = reinterpret_cast<std::uint64_t>(error_13d2d70());
        Function13d2d70(&handles.handles);
        return code;
    }
    return 0;
}
