// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-14.00.50727-o1-gs.json
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b00000_2_f5.cpp:15 resembles CountChannels (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x101c XAPOBaseWaveHlpNameSpace::CountBits32
// 0x1030 XAPOBaseWaveHlpNameSpace::CountBits16
// 0x13c8 XAPOBaseWaveHlpNameSpace::CountChannels
// 0x13dc XAPOBaseWaveHlpNameSpace::IsValidExtensibleWaveFormat
// 0x1414 XAPOBaseWaveHlpNameSpace::IsValidXWMAWaveFormat
// 0x1508 XAPOBaseWaveHlpNameSpace::IsValidXmaWaveFormat
// 0x16e4 XAPOBaseWaveHlpNameSpace::IsValidPcmWaveFormat
// 0x1778 XAPOBaseWaveHlpNameSpace::DefaultChannelMask
// 0x181c XAPOBaseWaveHlpNameSpace::WaveFormatSize
// 0x184c XAPOBaseWaveHlpNameSpace::CompareMemoryOffset
// 0x1f64 XAPOBaseWaveHlpNameSpace::SubformatFromWaveFormat
// 0x1f9c XAPOBaseWaveHlpNameSpace::TagFromWaveFormat
// 0x2108 XAPOBaseWaveHlpNameSpace::WaveFormatInitialize
#include "FreeFunction_13dc.h"

#include <cstring>

namespace XAPOBaseWaveHlpNameSpace {

// Counts the set bits of a 32-bit value.
unsigned short CountBits32(unsigned int a_value)
{
    unsigned short count = 0;
    while (a_value != 0) {
        ++count;
        a_value &= a_value - 1;
    }
    return count;
}

// Counts the set bits of a 16-bit value.
unsigned short CountBits16(unsigned short a_value)
{
    unsigned short count = 0;
    while (a_value != 0) {
        ++count;
        a_value &= a_value - 1;
    }
    return count;
}

// Counts the speakers named by a channel mask.
unsigned int CountChannels(unsigned int a_channelMask)
{
    unsigned int count = 0;
    for (; a_channelMask != 0; ++count) {
        a_channelMask &= a_channelMask - 1;
    }
    return count;
}

// An extensible format needs its 22 extra bytes, and a channel mask, if given, must name every channel.
int IsValidExtensibleWaveFormat(const ExtensibleWaveFormat* a_format)
{
    int valid = 1;
    if (a_format->common.extraSize < sizeof(ExtensibleWaveFormat) - sizeof(WaveFormat)) {
        valid = 0;
    } else if (a_format->channelMask != 0 && CountBits32(a_format->channelMask) != a_format->common.channels) {
        valid = 0;
    }
    return valid;
}

// An xWMA format has 16-bit samples and states its block size and data rate.
int IsValidXWMAWaveFormat(const ExtensibleWaveFormat* a_format)
{
    int valid = 1;
    if (a_format->common.bitsPerSample != 16) {
        valid = 0;
    }
    if (a_format->common.tag == kTagExtensible && a_format->validBitsPerSample != 16) {
        valid = 0;
    }
    if (a_format->common.blockAlign == 0) {
        valid = 0;
    }
    if (a_format->common.bytesPerSecond == 0) {
        valid = 0;
    }
    return valid;
}

// Checks the XMA header and every stream: the same sample rate, one or two channels and a matching channel mask.
// The size test reads extraSize of the common header, although an XMA header keeps a stream field at that place.
int IsValidXmaWaveFormat(const WaveFormat* a_format)
{
    int valid = 1;
    if (a_format->extraSize < 0x20) {
        valid = 0;
    } else {
        const XmaWaveFormat* xma = reinterpret_cast<const XmaWaveFormat*>(a_format);
        if (xma->bitsPerSample != 16) {
            valid = 0;
        }
        if (xma->version != 2) {
            valid = 0;
        }
        if (xma->streamCount == 0) {
            valid = 0;
        }
        const unsigned int sampleRate = xma->streams[0].sampleRate;
        if (sampleRate == 0) {
            valid = 0;
        }
        for (int i = 0; i < xma->streamCount; ++i) {
            const XmaStream& stream = xma->streams[i];
            if (stream.sampleRate != sampleRate) {
                valid = 0;
            }
            if ((stream.subframeData & 0x0F) > 4) {
                valid = 0;
            }
            if ((stream.subframeData & 0xF0) > 0x30) {
                valid = 0;
            }
            if (stream.channels != 1 && stream.channels != 2) {
                valid = 0;
            }
            if (stream.channelMask != 0 && CountBits16(stream.channelMask) != stream.channels) {
                valid = 0;
            }
        }
    }
    return valid;
}

// Integer samples of 8, 16, 24 or 32 bits; the block size and the data rate must follow from the other fields.
int IsValidPcmWaveFormat(const ExtensibleWaveFormat* a_format)
{
    const WaveFormat& common = a_format->common;
    int valid = 1;
    if (common.bitsPerSample != 8 && common.bitsPerSample != 16 && common.bitsPerSample != 24
        && common.bitsPerSample != 32) {
        valid = 0;
    }
    if (common.tag == kTagExtensible) {
        const unsigned short validBits = a_format->validBitsPerSample;
        if (validBits != 0 && validBits != 8 && validBits != 16 && validBits != 20 && validBits != 24
            && validBits != 32) {
            valid = 0;
        }
        if (validBits > common.bitsPerSample) {
            valid = 0;
        }
    }
    if (common.blockAlign != common.channels * common.bitsPerSample / 8) {
        valid = 0;
    }
    if (common.bytesPerSecond != common.blockAlign * common.samplesPerSecond) {
        valid = 0;
    }
    return valid;
}

// The usual speaker layout for one to eight channels, 0 for any other count.
unsigned int DefaultChannelMask(unsigned int a_channels)
{
    unsigned int mask = 0;
    if (a_channels >= 1 && a_channels <= 8) {
        mask = g_defaultChannelMasks[a_channels - 1];
    }
    return mask;
}

// The bytes a format takes. A PCM format may leave out extraSize, so the caller says whether it is there.
std::size_t WaveFormatSize(const WaveFormat* a_format, int a_withExtraSize)
{
    if (a_format->tag == kTagXma) {
        return sizeof(XmaWaveFormat);
    }
    if (a_format->tag == kTagPcm) {
        return a_withExtraSize ? sizeof(WaveFormat) : offsetof(WaveFormat, extraSize);
    }
    return sizeof(WaveFormat) + a_format->extraSize;
}

// Compares two blocks of a_size bytes from a_offset on; returns 1 when they are equal.
int CompareMemoryOffset(const void* a_left, const void* a_right, std::size_t a_size, std::size_t a_offset)
{
    return std::memcmp(static_cast<const char*>(a_left) + a_offset, static_cast<const char*>(a_right) + a_offset,
               a_size - a_offset)
        == 0;
}

// The sample format identifier: the stored one of an extensible format, or one made from the tag.
FormatId SubformatFromWaveFormat(const ExtensibleWaveFormat* a_format)
{
    if (a_format->common.tag == kTagExtensible) {
        return a_format->subformat;
    }
    return FormatIdFromTag(a_format->common.tag);
}

// The format tag. For an extensible format it is taken from the identifier, or 0 if that is not a tag identifier.
unsigned short TagFromWaveFormat(const ExtensibleWaveFormat* a_format)
{
    if (a_format->common.tag != kTagExtensible) {
        return a_format->common.tag;
    }
    if (std::memcmp(&a_format->subformat.data2, &g_waveFormatBase.data2,
            sizeof(FormatId) - offsetof(FormatId, data2))
        == 0) {
        return static_cast<unsigned short>(a_format->subformat.data1);
    }
    return 0;
}

// Fills in a format of a_size bytes. With the size of an extensible format, the tag goes into its identifier.
// A sample size of 0 means the usual one for float and ADPCM; a channel mask of all ones means the default mask.
void WaveFormatInitialize(WaveFormat* a_format, std::size_t a_size, unsigned short a_tag, unsigned short a_channels,
    unsigned int a_samplesPerSecond, unsigned short a_bitsPerSample, unsigned short a_validBitsPerSample,
    unsigned int a_channelMask, unsigned short a_samplesPerBlock)
{
    unsigned short bits = (a_tag == kTagFloat) ? 32 : 0;
    if (a_tag == kTagAdpcm) {
        bits = 4;
    }
    if (a_bitsPerSample != 0) {
        bits = a_bitsPerSample;
    }
    a_format->extraSize = static_cast<unsigned short>(a_size - sizeof(WaveFormat));
    a_format->bitsPerSample = bits;
    a_format->channels = a_channels;
    a_format->samplesPerSecond = a_samplesPerSecond;

    if (a_tag != kTagAdpcm) {
        a_format->blockAlign = static_cast<unsigned short>(a_channels * bits / 8);
        a_format->bytesPerSecond = a_format->blockAlign * a_samplesPerSecond;
    } else {
        // A block has a 7-byte header per channel, which holds two samples, and 4 bits for every other sample.
        AdpcmWaveFormat* adpcm = reinterpret_cast<AdpcmWaveFormat*>(a_format);
        a_format->blockAlign =
            static_cast<unsigned short>(7 * a_channels + (a_samplesPerBlock - 2) * a_channels * 4 / 8);
        a_format->bytesPerSecond = a_format->blockAlign * a_samplesPerSecond / a_samplesPerBlock;
        adpcm->samplesPerBlock = a_samplesPerBlock;
        adpcm->coefficientCount = 7;
        for (int i = 0; i < 7; ++i) {
            adpcm->coefficients[i].first = g_adpcmFirstCoefficients[i];
            adpcm->coefficients[i].second = g_adpcmSecondCoefficients[i];
        }
    }

    if (a_size != sizeof(ExtensibleWaveFormat)) {
        a_format->tag = a_tag;
    } else {
        ExtensibleWaveFormat* extensible = reinterpret_cast<ExtensibleWaveFormat*>(a_format);
        a_format->tag = kTagExtensible;
        extensible->subformat = FormatIdFromTag(a_tag);
        extensible->validBitsPerSample = a_validBitsPerSample != 0 ? a_validBitsPerSample : bits;
        if (a_channelMask == 0xFFFFFFFF) {
            extensible->channelMask = DefaultChannelMask(a_channels);
        } else {
            extensible->channelMask = a_channelMask;
        }
    }
}

}  // namespace XAPOBaseWaveHlpNameSpace
