// Source exposure: mixed (sibling game-code names and body; compared function from the pinned image; the public Fallout 4 sibling, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSCore/BSString.h:234
// BSStringT, DynamicMemoryManagementPol, Set, QString, Init, pString, sLen, sMaxLen: SIBLING(fo4-private@1b765c70, author-permission) STANDIN; declarations
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140befe80.cpp:284 resembles BSStringT::BSStringT (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b69f40.cpp:130 resembles BSStringT::QString (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140c41520.cpp:105 resembles BSStringT::Init (not opened while drafting; nothing was adapted from it; CC0-1.0)
// aString, apString, aiMaxLen: GUESS(low); names this file already had, their origin was not recorded
#pragma once

template <class T, int N>
class DynamicMemoryManagementPol
{
};

template <class T, int N, template <class, int> class Pol>
class BSStringT : public Pol<T, N>
{
public:
    BSStringT(const BSStringT& aString);
    bool Set(const BSStringT& aString);
    // aiMaxLen is a 32-bit limit for the number of characters; 0, the default, stands for the length of the text.
    bool Set(const T* apString, unsigned int aiMaxLen = 0);
    const T* QString() const;
    void Init();

    T* pString;
    unsigned short sLen;
    unsigned short sMaxLen;
};

template <class T, int N, template <class, int> class Pol>
inline BSStringT<T, N, Pol>::BSStringT(const BSStringT& aString)
{
    Init();
    Set(aString);
}

template <class T, int N, template <class, int> class Pol>
inline bool BSStringT<T, N, Pol>::Set(const BSStringT& aString)
{
    return Set(aString.QString(), 0);
}

template <class T, int N, template <class, int> class Pol>
inline const T* BSStringT<T, N, Pol>::QString() const
{
    return pString ? pString : "";
}

template <class T, int N, template <class, int> class Pol>
inline void BSStringT<T, N, Pol>::Init()
{
    pString = 0;
    sLen = 0;
    sMaxLen = 0;
}
