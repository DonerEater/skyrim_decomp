// Source exposure: mixed (the executable's run-time type information; the pinned image listing; the included ServiceRequest.h reaches headers that took function boundaries from CrashLogger's PDB, no name or layout here comes from it).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none.
// 0x1377f50 VoidDocumentRequest::VoidDocumentRequest<RequestUrl>
// 0x1378090 VoidDocumentRequest::VoidDocumentRequest<const char*>
// 0x1378160 SinkDocumentRequest::SinkDocumentRequest<RequestUrl>
// 0x1378260 SinkDocumentRequest::SinkDocumentRequest<const char*>
// 0x1378420 SinkDataRequest::SinkDataRequest<RequestUrl>
// 0x1378520 SinkDataRequest::SinkDataRequest<const char*>
// 0x1378620 BufferDataRequest::BufferDataRequest<RequestUrl>
// 0x1378710 BufferDataRequest::BufferDataRequest<const char*>
// CI hash: 0x1377f50 ??$?0URequestUrl@@@VoidDocumentRequest@@QEAA@AEBU?$RequestSettings@URequestUrl@@@@AEBVRequestDocument@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// CI hash: 0x1378090 ??$?0PEBD@VoidDocumentRequest@@QEAA@AEBU?$RequestSettings@PEBD@@AEBVRequestDocument@@AEBV?$Callback@Uvoid_t@bnet_std@@VHttpResponseInfo@bnet@@@bnet@@@Z
// CI hash: 0x1378160 ??$?0URequestUrl@@@SinkDocumentRequest@@QEAA@AEBU?$RequestSettings@URequestUrl@@@@AEBVRequestDocument@@AEBVResponseSink@@AEBV?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// CI hash: 0x1378260 ??$?0PEBD@SinkDocumentRequest@@QEAA@AEBU?$RequestSettings@PEBD@@AEBVRequestDocument@@AEBVResponseSink@@AEBV?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@@Z
// CI hash: 0x1378420 ??$?0URequestUrl@@@SinkDataRequest@@QEAA@AEBU?$RequestSettings@URequestUrl@@@@PEBE_KAEBVResponseSink@@AEBV?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@_N@Z
// CI hash: 0x1378520 ??$?0PEBD@SinkDataRequest@@QEAA@AEBU?$RequestSettings@PEBD@@PEBE_KAEBVResponseSink@@AEBV?$Callback@V?$UniquePtr@VResponseSink@@@bnet@@VHttpResponseInfo@2@@bnet@@_N@Z
// CI hash: 0x1378620 ??$?0URequestUrl@@@BufferDataRequest@@QEAA@AEBU?$RequestSettings@URequestUrl@@@@PEBE_KAEBV?$Callback@UByteBuffer@@VHttpResponseInfo@bnet@@@bnet@@_N@Z
// CI hash: 0x1378710 ??$?0PEBD@BufferDataRequest@@QEAA@AEBU?$RequestSettings@PEBD@@PEBE_KAEBV?$Callback@UByteBuffer@@VHttpResponseInfo@bnet@@@bnet@@_N@Z
#include "DocumentRequest_1377f50.h"

// The constructors are written in the header.
template VoidDocumentRequest::VoidDocumentRequest(const FullSettings&, const RequestDocument&, const ReplyCallback<bnet_std::void_t>&);
template VoidDocumentRequest::VoidDocumentRequest(const PathSettings&, const RequestDocument&, const ReplyCallback<bnet_std::void_t>&);
template SinkDocumentRequest::SinkDocumentRequest(const FullSettings&, const RequestDocument&, const ResponseSink&, const ReplyCallback<SinkPointer>&);
template SinkDocumentRequest::SinkDocumentRequest(const PathSettings&, const RequestDocument&, const ResponseSink&, const ReplyCallback<SinkPointer>&);
template SinkDataRequest::SinkDataRequest(const FullSettings&, const std::uint8_t*, std::size_t, const ResponseSink&, const ReplyCallback<SinkPointer>&, bool);
template SinkDataRequest::SinkDataRequest(const PathSettings&, const std::uint8_t*, std::size_t, const ResponseSink&, const ReplyCallback<SinkPointer>&, bool);
template BufferDataRequest::BufferDataRequest(const FullSettings&, const std::uint8_t*, std::size_t, const ReplyCallback<ByteBuffer>&, bool);
template BufferDataRequest::BufferDataRequest(const PathSettings&, const std::uint8_t*, std::size_t, const ReplyCallback<ByteBuffer>&, bool);
