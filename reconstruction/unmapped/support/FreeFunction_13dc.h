// Source exposure: mixed (names from the community PDB table; the pinned image listing).
// Code origin: original; written from the listing and the community PDB names.
// SPDX-License-Identifier: CC0-1.0
// XAPOBaseWaveHlpNameSpace and its IsValidExtensibleWaveFormat, IsValidXWMAWaveFormat, IsValidXmaWaveFormat, IsValidPcmWaveFormat, CompareMemoryOffset, TagFromWaveFormat, WaveFormatInitialize: CRASHLOGGER_PDB(59818@2026.10.24)
// GUID, tWAVEFORMATEX, WAVEFORMATEXTENSIBLE and their members: CRASHLOGGER_PDB(59818@2026.10.24)
// CountBits32, CountBits16, CountChannels, DefaultChannelMask, WaveFormatSize, SubformatFromWaveFormat, FormatIdFromTag, FormatTag and its enumerators, AdpcmCoefficients, AdpcmWaveFormat and their members, the data names: GUESS(medium)
// XmaStream, XmaWaveFormat and their members: GUESS(low)
// This compiler is C++03, so the layouts are checked with array types instead of static_assert.
#pragma once

#include <cstddef>

// A 16-byte identifier; for a sample format, data1 holds the format tag and the rest is the same for every format.
struct GUID {
    unsigned int data1;
    unsigned short data2;
    unsigned short data3;
    unsigned char data4[8];
};

#pragma pack(push, 1)
// The common header of an audio format; the size of what follows it is in cbSize.
struct tWAVEFORMATEX {
    unsigned short wFormatTag;
    unsigned short nChannels;
    unsigned int nSamplesPerSec;
    unsigned int nAvgBytesPerSec;
    unsigned short nBlockAlign;
    unsigned short wBitsPerSample;
    unsigned short cbSize;
};

// The format with a channel mask and a sample format identifier.
struct WAVEFORMATEXTENSIBLE {
    tWAVEFORMATEX Format;
    unsigned short Samples;  // valid bits per sample; a signed short in the PDB table, but read as unsigned here
    unsigned int dwChannelMask;
    GUID SubFormat;
};
#pragma pack(pop)

namespace XAPOBaseWaveHlpNameSpace {

// The format tags the functions test for.
enum FormatTag {
    kTagPcm = 1,
    kTagAdpcm = 2,
    kTagFloat = 3,
    kTagXma = 0x165,
    kTagExtensible = 0xFFFE
};

#pragma pack(push, 1)
struct AdpcmCoefficients {
    short first;
    short second;
};

// The ADPCM format with its seven predictor coefficient pairs.
struct AdpcmWaveFormat {
    tWAVEFORMATEX Format;
    unsigned short samplesPerBlock;
    unsigned short coefficientCount;
    AdpcmCoefficients coefficients[7];
};
#pragma pack(pop)

// One stream of an XMA format. Only the named members are read here; their names are guesses from the checks.
struct XmaStream {
    unsigned int unk00;
    unsigned int sampleRate;  // not zero, and the same in every stream
    unsigned int unk08;
    unsigned int unk0C;
    unsigned char packedSettings;  // two 4-bit values, each checked against a limit
    unsigned char channels;
    unsigned short channelMask;
};

// The XMA format has its own header; only the tag is shared with tWAVEFORMATEX.
struct XmaWaveFormat {
    unsigned short tag;
    unsigned short bitsPerSample;
    unsigned short unk04;
    unsigned short unk06;
    unsigned short streamCount;
    unsigned char unk0A;
    unsigned char version;
    XmaStream streams[1];  // streamCount entries
};

typedef char CheckWaveFormatSize[sizeof(tWAVEFORMATEX) == 0x12 ? 1 : -1];
typedef char CheckExtensibleMask[offsetof(WAVEFORMATEXTENSIBLE, dwChannelMask) == 0x14 ? 1 : -1];
typedef char CheckExtensibleSize[sizeof(WAVEFORMATEXTENSIBLE) == 0x28 ? 1 : -1];
typedef char CheckAdpcmCoefficients[offsetof(AdpcmWaveFormat, coefficients) == 0x16 ? 1 : -1];
typedef char CheckXmaStreams[offsetof(XmaWaveFormat, streams) == 0x0C ? 1 : -1];
typedef char CheckXmaStreamSize[sizeof(XmaStream) == 0x14 ? 1 : -1];

extern const unsigned int g_defaultChannelMasks[8];   // data at 0x20cc918, one mask per channel count
extern const GUID g_waveFormatBase;               // data at 0x1a21300, the identifier with a zero tag
extern const short g_adpcmFirstCoefficients[7];       // data at 0x1a21310
extern const short g_adpcmSecondCoefficients[7];      // data at 0x1a21320

// The identifier of a plain format tag.
inline GUID FormatIdFromTag(unsigned short a_tag)
{
    GUID id = g_waveFormatBase;
    id.data1 = a_tag;
    return id;
}

unsigned short CountBits32(unsigned int a_value);
unsigned short CountBits16(unsigned short a_value);
unsigned int CountChannels(unsigned int a_channelMask);
int IsValidExtensibleWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);
int IsValidXWMAWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);
int IsValidXmaWaveFormat(const tWAVEFORMATEX* a_format);
int IsValidPcmWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);
unsigned int DefaultChannelMask(unsigned int a_channels);
std::size_t WaveFormatSize(const tWAVEFORMATEX* a_format, int a_withExtraSize);
int CompareMemoryOffset(const void* a_left, const void* a_right, std::size_t a_size, std::size_t a_offset);
GUID SubformatFromWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);
unsigned short TagFromWaveFormat(const WAVEFORMATEXTENSIBLE* a_format);
void WaveFormatInitialize(tWAVEFORMATEX* a_format, std::size_t a_size, unsigned short a_tag, unsigned short a_channels,
    unsigned int a_samplesPerSecond, unsigned short a_bitsPerSample, unsigned short a_validBitsPerSample,
    unsigned int a_channelMask, unsigned short a_samplesPerBlock);

}  // namespace XAPOBaseWaveHlpNameSpace
