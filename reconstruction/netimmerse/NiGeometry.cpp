// NiGeometry member functions, build sse-steam-1-7-104.
//
// Labels: v2
// Evidence: findings/fifth-batch-selection.md.
// Source exposure: binary-analysis. Drafted by Taylor, assisted by opencode-go/deepseek-v4.1-flash.
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// A byte match shows that this source and recipe produce the checked code; it does not verify the
// community name or that the original source looked like this.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json (compile this file alone).
// Compared: RVA 0xf0ad10 140 bytes, RVA 0xf0adb0 256 bytes, RVA 0xf0b150 138 bytes,
// RVA 0xf0b7f0 90 bytes, RVA 0xf0b9c0 78 bytes, RVA 0xf0ba20 75 bytes.
#include "NiGeometry.h"

bool NiGeometry::RegisterStreamables(NiStream& a_stream)
{
	if (!NiAVObject::RegisterStreamables(a_stream)) {
		return false;
	}
	m_spSkinInstance.pointer->RegisterStreamables(a_stream);
	if (m_spModelData.pointer) {
		m_spModelData.pointer->RegisterStreamables(a_stream);
	}
	if (m_spEffectState.pointer) {
		m_spEffectState.pointer->RegisterStreamables(a_stream);
	}
	if (m_spPropertyState.pointer) {
		m_spPropertyState.pointer->RegisterStreamables(a_stream);
	}
	return true;
}

// WriteValue: GUESS(low); the stream write the target inlines: one value, its size kept in a local.
template <class T>
static bool WriteValue(NiBinaryStream* a_stream, const T* a_value, std::uint32_t a_count)
{
	std::uint32_t toWrite = a_count * sizeof(T);
	std::uint32_t size = sizeof(T);
	std::uint32_t written = a_stream->WriteBytes(a_value, toWrite, &size);
	return written == toWrite;
}

// NEAR-MISS, not a pass: RVA 0xf0adb0, 256 bytes, NiGeometry::SaveBinary. The comparator reports
// code-byte-mismatch at +0x70 with equal sizes (256/256): the stack slot used for the second written
// value differs from the target. The other five functions of this unit pass.
void NiGeometry::SaveBinary(NiStream& a_stream)
{
	NiAVObject::SaveBinary(a_stream);

	a_stream.SaveLinkID(m_spSkinInstance.pointer);
	a_stream.SaveLinkID(m_spModelData.pointer);

	std::uint32_t unk00 = 0;
	WriteValue(a_stream.oStr, &unk00, 1);
	std::uint32_t unk04 = 0;
	WriteValue(a_stream.oStr, &unk04, 1);
	std::uint8_t unk08 = 0;
	WriteValue(a_stream.oStr, &unk08, 1);

	a_stream.SaveLinkID(m_spEffectState.pointer);
	a_stream.SaveLinkID(m_spPropertyState.pointer);
}

void NiGeometry::Unk_37(NiSkinInstance* a_skin)
{
	if (!a_skin) {
		return;
	}
	if (collisionObject) {
		collisionObject->Unk_27();
		NiUpdateData data;
		data.flags = 0;
		data.time = 0.0f;
		collisionObject->Unk_26(data);
	}
	m_spSkinInstance = a_skin;
}

void* NiGeometry::Unk_3A()
{
	std::uint32_t flags = 0x4000;
	NiTimeController* controller = controllers;
	while (controller) {
		if (controller->IsVertexController()) {
			flags = 0;
			break;
		}
		controller = controller->next;
	}
	return SkinInstanceFlags(m_spSkinInstance.pointer, flags);
}

void NiGeometry::PostLinkObject(NiStream& a_stream)
{
	NiObjectNET::PostLinkObject(a_stream);
	if (m_spEffectState.pointer && m_spEffectState.pointer->controllers) {
		flags |= 0x40000;
	}
	if (m_spPropertyState.pointer && m_spPropertyState.pointer->controllers) {
		flags |= 0x40000;
	}
}

void NiGeometry::SetSelectiveUpdateFlags(bool& a_selectiveUpdate, bool a_selectiveUpdateTransforms, bool& a_rigid)
{
	NiAVObject::SetSelectiveUpdateFlags(a_selectiveUpdate, a_selectiveUpdateTransforms, a_rigid);
	if (m_spModelData.pointer) {
		flags |= 0x4;
		a_selectiveUpdate = true;
		flags |= 0x2;
		a_rigid = false;
	}
}
