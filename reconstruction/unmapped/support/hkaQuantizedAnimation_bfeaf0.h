// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed, bshavok/LocalPointerArray_1b2b10.h and unmapped/support/Objbfef30.h, labelled there; community headers; the pinned image listing; declarations of bshavok/hkArray.h, bshavok/hkaSkeleton_bfb070.h, bshavok/hkaAnimationBinding_bfad00.h and bshavok/hkbClipGenerator_ae9710.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from the sibling momusdigital/f4_decomp@ac7151ed; adapted bodies: hkaQuantizedAnimation_bfeaf0::hkaQuantizedAnimation_bfeaf0.
// builder: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// hkaQuantizedAnimation_bfeaf0, hkaQuantizedAnimation_bfeaf0::hkaQuantizedAnimation_bfeaf0: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// TrackCompressionParams, initialize, binding, skeleton, transformParamsPerTrack, floatParamsPerTrack, animation: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// hkaQuantizedAnimationBuilder_bfeaf0, kCapacityMask_bfeaf0, kNoMemory_bfeaf0, data, size, capacityAndFlags, buffer, endian, unk00, unk08, a_other: GUESS(low)
// g_arrayHeap, GetArrayHeap, ArrayHeap: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// Objbfef30, DataAbfef30: from unmapped/support/Objbfef30.h, labelled there
// BlockFree: from bshavok/LocalPointerArray_1b2b10.h, labelled there
// Functionbfef30: from unmapped/support/Objbfef30.h, labelled there
// T, numAnnotationTracks, annotationTracksFlags: GUESS(low)
// hkaAnimation::type, hkaAnimation::duration, hkaAnimation::numberOfTransformTracks, hkaAnimation::numberOfFloatTracks, hkaAnimation::extractedMotion, hkaAnimation::annotationTracks: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of the view hkaAnimation_bfeaf0
// hkArray_bfeaf0: STANDIN GUESS(low); partial view of hkArray (bshavok/hkArray.h): the members the code uses
// hkaSkeleton_bfeaf0: STANDIN GUESS(low); partial view of hkaSkeleton (bshavok/hkaSkeleton_bfb070.h), only named here
// hkaAnimationBinding_bfeaf0: STANDIN GUESS(low); partial view of hkaAnimationBinding (bshavok/hkaAnimationBinding_bfad00.h): the bound animation
// hkaAnimation_bfeaf0: STANDIN GUESS(low); partial view of hkaAnimation (bshavok/hkbClipGenerator_ae9710.h), which lacks the copy constructor
#pragma once

#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "Objbfef30.h"

#include <cstddef>
#include <cstdint>

// The bits of a capacity word that hold the capacity.
constexpr std::int32_t kCapacityMask_bfeaf0 = 0x3FFFFFFF;
// The flag of a capacity word whose memory is not given back.
constexpr std::int32_t kNoMemory_bfeaf0 = static_cast<std::int32_t>(0x80000000);

class hkaSkeleton_bfeaf0;

// An array that gives its memory back to the array heap.
template <class T>
struct hkArray_bfeaf0
{
    T*           data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C

    // Starts empty without memory.
    hkArray_bfeaf0() : data(nullptr), size(0), capacityAndFlags(kNoMemory_bfeaf0)
    {}

    // Copies the elements into memory of its own; declared only.
    hkArray_bfeaf0(const hkArray_bfeaf0& a_other);

    // Empties the array and gives its memory back when it owns any.
    ~hkArray_bfeaf0()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetArrayHeap().BlockFree(data, (capacityAndFlags & kCapacityMask_bfeaf0) * static_cast<int>(sizeof(T)));
        }
        data = nullptr;
        capacityAndFlags = kNoMemory_bfeaf0;
    }
};

// The base animation; only declared here.
class hkaAnimation_bfeaf0
{
  public:
    virtual ~hkaAnimation_bfeaf0();

  protected:
    hkaAnimation_bfeaf0(const hkaAnimation_bfeaf0& a_other);  // callee at 0xc49ca0

    std::uint64_t unk08;                    // 08
    std::int32_t  type;                     // 10
    float         duration;                 // 14
    std::int32_t  numberOfTransformTracks;  // 18
    std::int32_t  numberOfFloatTracks;      // 1C
    void*         extractedMotion;          // 20
    void*         annotationTracks;         // 28
    std::int32_t  numAnnotationTracks;      // 30
    std::int32_t  annotationTracksFlags;    // 34, the capacity and flags of that array
};

// What the code reads of an animation binding.
struct hkaAnimationBinding_bfeaf0
{
    std::uint64_t        unk00[3];   // 00
    hkaAnimation_bfeaf0* animation;  // 18
};

// An animation stored in quantized form.
class hkaQuantizedAnimation_bfeaf0 : public hkaAnimation_bfeaf0
{
  public:
    // Settings of one track; only its size is used here.
    struct TrackCompressionParams
    {
        std::uint64_t unk00[2];  // 00
    };

    hkaQuantizedAnimation_bfeaf0(const hkaAnimationBinding_bfeaf0& binding, const hkaSkeleton_bfeaf0& skeleton,
                                 hkArray_bfeaf0<TrackCompressionParams> transformParamsPerTrack,
                                 hkArray_bfeaf0<TrackCompressionParams> floatParamsPerTrack);

    hkArray_bfeaf0<std::uint8_t> buffer;    // 38
    std::uint32_t                endian;    // 48
    const hkaSkeleton_bfeaf0*    skeleton;  // 50
};

// Builds the quantized data; its construction is main's Objbfef30::Functionbfef30.
class hkaQuantizedAnimationBuilder_bfeaf0 : public Objbfef30
{
  public:
    void initialize(const hkaAnimationBinding_bfeaf0& binding, const hkaSkeleton_bfeaf0& skeleton,
                    const hkArray_bfeaf0<hkaQuantizedAnimation_bfeaf0::TrackCompressionParams>& transformParamsPerTrack,
                    const hkArray_bfeaf0<hkaQuantizedAnimation_bfeaf0::TrackCompressionParams>& floatParamsPerTrack);  // callee at 0xbfef60
};

static_assert(sizeof(Objbfef30) == 0x20, "builder size");
