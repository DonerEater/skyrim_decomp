// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x143beb0 BuildDenuvoSearchUrl
// CI hash: 0x143beb0 ?BuildDenuvoSearchUrl@@YA?AUUrlBuilder143beb0@@PEBX00@Z
// Adapted bodies: none
#include "FreeFunction_143beb0.h"

// Constructs a URL builder with '&' separator and appends first and arg.
UrlBuilder143beb0 BuildDenuvoSearchUrl(const void* base, const void* first, const void* arg)
{
    UrlBuilder143beb0 url(base, '&');
    url.AppendFirst(first);
    url.AppendArg(arg);
    return url;
}
