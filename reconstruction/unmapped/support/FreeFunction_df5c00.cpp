// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xdf5c00 SWFProcessInfo_df5c00::Initialize
// CI hash: 0xdf5c00 ?Initialize@SWFProcessInfo_df5c00@@QEAA_NPEAVFile_df5c00@@PEAULog_df5c00@@PEAVZlibSupport_df5c00@@PEAUParseControl_df5c00@@_N@Z
// Adapted bodies: none.
#include "FreeFunction_df5c00.h"

// Reads and validates a SWF/GFX file header, sets up decompression when needed, and parses frame and exporter metadata.
bool SWFProcessInfo_df5c00::Initialize(File_df5c00* a_in, Log_df5c00* a_log, ZlibSupport_df5c00* a_zlib,
                                       ParseControl_df5c00* a_parseControl, bool a_parseMsg)
{
    fileStartPos = static_cast<std::uint32_t>(a_in->Tell());
    const std::uint32_t header = a_in->ReadUInt32();
    const std::uint32_t fileLength = a_in->ReadUInt32();

    headerFileLength = fileLength;
    fileEndPos = fileStartPos + fileLength;
    nextActionBlock = 0;

    const std::uint32_t version = header >> 24;
    const std::uint32_t signature = header & 0xFFFFFFu;
    headerVersion = version;
    swfFlags = 0;

    const std::uint32_t firstByte = header & 0xFFu;
    if (signature != 0x535746u && signature != 0x535743u && signature != 0x584647u && signature != 0x584643u) {
        if (a_log) {
            a_log->base18.LogError(kErrBadSig_1a3bf20);
        }
        return false;
    }

    if ((header & 0xFF0000u) == 0x580000u) {
        swfFlags |= 0x10u;
    }
    if (firstByte == 'C') {
        swfFlags |= 0x01u;
    }

    const bool verboseParse =
        (a_log && a_parseControl && ((a_parseControl->flags & 1u) != 0)) ? a_parseMsg : false;
    if (verboseParse) {
        LogMessage_df6080(a_log, 0x30u, kMsgHeader_1a3bf68, version, fileLength);
    }

    FilePtr_df5c00 file(a_in);
    if (firstByte == 'C') {
        if (!a_zlib) {
            if (a_log) {
                a_log->base18.LogError(kErrNoZlib_1a3bfa0);
            }
            return false;
        }
        if (verboseParse) {
            LogMessage_df6080(a_log, 0x30u, kMsgCompressed_1a3bff8);
        }
        file.Adopt(a_zlib->CreateZlibFile(file.get()));
        fileEndPos = headerFileLength - 8u;
    }

    stream.Initialize(file.get(), a_log, a_parseControl);
    stream.ReadRect(&frameRect);
    frameRate = static_cast<float>(stream.ReadU16()) / 256.0f;
    frameCount = stream.ReadU16();

    if ((swfFlags & 0x10u) != 0) {
        if (stream.Tell() < fileEndPos) {
            const std::uint32_t tagType = stream.OpenTag();
            if (tagType == 1000u) {
                exporterInfo.ReadExporterInfoTag(&stream, tagType);
                if ((GetExporterInfo()->version & ~0xFFu) < 0x300u ||
                    (GetExporterInfo()->version & ~0xFFu) > 0x400u) {
                    if (a_log) {
                        a_log->base18.LogError(kErrBadVersion_1a3c020);
                    }
                    return false;
                }
                stream.CloseTag();
            } else {
                if (a_log) {
                    a_log->base18.LogError(kErrNoExporter_1a3c070);
                }
                return false;
            }
        }
    }

    return true;
}
