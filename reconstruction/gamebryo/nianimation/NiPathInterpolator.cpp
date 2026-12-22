// Source exposure: mixed (local binary analysis and public names; CrashLogger PDB names; community declarations; sibling symbol-file names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Code origin: original; SaveBinary_140CD3E40 is written from the pinned image listing, IsTransformValueSupported is the generated leaf the Origin line records.
// Adapted bodies: none.
// NiPathInterpolator: EXE_RTTI
// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// GetActiveTimeRange_140CD4AB0, SaveBinary_140CD3E40: CRASHLOGGER_PDB(59818@2026.10.24); the address inside each name is the one that database records, not this build's RVA (the // 0x lines below give the RVA)
// member, padding: GUESS(low); the m_ member style follows the Gamebryo sibling, storage names invented for the measured offsets
// 0xf64b30 NiPathInterpolator::SaveBinary_140CD3E40
// CI hash: 0xf64b30 ?SaveBinary_140CD3E40@NiPathInterpolator@@QEAAXAEAVNiPathStream@@@Z
// 0xf65420 NiPathInterpolator::IsTransformValueSupported
#include "NiPathInterpolator.h"

// IsTransformValueSupported: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t NiPathInterpolator::IsTransformValueSupported() const
{
    return 0x1;
}

// Write the base interpolator state, then this class's flags, bank angles and key links.
void NiPathInterpolator::SaveBinary_140CD3E40(NiPathStream& a_stream)
{
    NiKeyBasedInterpolator_SaveBinary(this, a_stream);
    a_stream.m_pkOStream->WriteValue(m_uFlags);
    a_stream.m_pkOStream->WriteValue(m_eBankDir);
    a_stream.m_pkOStream->WriteValue(m_fMaxBankAngle);
    a_stream.m_pkOStream->WriteValue(m_fSmoothing);
    a_stream.m_pkOStream->WriteValue(m_usFollowAxis);
    a_stream.SaveLinkID(m_spPathData);
    a_stream.SaveLinkID(m_spPctData);
}
