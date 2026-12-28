// Source exposure: mixed (community declarations, CrashLogger PDB names and sibling sources through the headers that TESObjectWEAP_289810.h includes, labelled there; the pinned image listing).
// Code origin: original, from the pinned image listing
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x289810 TESObjectWEAP::Load
// CI hash: 0x289810 ?Load@TESObjectWEAP@@UEAA_NPEAVTESFile@@@Z
// Adapted bodies: none
// TESObjectWEAP::Load: GUESS(low); the slot 6 name of TESForm in the community headers
// a_file, code, context, buffer, text, size, data, path, amount, slot, sound, reader, record, level, number: GUESS(low); locals
#include "TESObjectWEAP_289810.h"

// Reads the record of a weapon: one sub-record after the other, each into the part of the form it belongs to.
bool TESObjectWEAP::Load(TESFile* a_file)
{
    std::uint32_t number = 0;
    if (static_cast<std::uint8_t>(a_file->GetFormType()) != kWeaponFileType) {
        return false;
    }
    Function1e6900(this, a_file);
    SetFormFlag(false);
    while (const std::int32_t code = a_file->GetCurrentSubRecordType()) {
        switch (code) {
        case kEditorIDCode: {
            AutoMemContext context(kFormContext);
            AutoScrapBuffer buffer(a_file->actualChunkSize, kScratchAlignment);
            char* text = static_cast<char*>(buffer.QPtr());
            a_file->ReadData(text, kEditorIDTextLimit);
            SetFormEditorID(text);
        }
        break;
        case kScriptDataCode:
            Function1e6640(this, a_file);
            break;
        case kObjectBoundCode:
            LoadObjectBound(a_file);
            break;
        case kFullNameCode:
            LoadFullNameChunk(this, a_file);
            break;
        case kModelCode:
        case kModelInfoCode:
        case kModelDataCode:
        case kModelSoundCode:
            LoadModelChunk(this, a_file);
            break;
        case kModelSwapCode: {
            const std::uint32_t size = a_file->actualChunkSize;
            AutoScrapBuffer buffer(size, kScratchAlignment);
            void* data = buffer.QPtr();
            a_file->ReadData(data, size);
            LoadTextureSwapData(this, data, size, a_file->formVersion);
        }
        break;
        case kIconCode:
            LoadTextureChunk(static_cast<TESIcon*>(this), a_file);
            break;
        case kMessageIconCode:
            LoadMessageIconChunk(this, a_file);
            break;
        case kEnchantmentCode:
        case kSecondEnchantmentCode:
            LoadFormNumber(a_file, formEnchanting);
            break;
        case kEnchantmentAmountCode:
        case kSecondEnchantmentAmountCode: {
            std::uint16_t amount = 0;
            a_file->ReadData(&amount, sizeof(amount));
            OrderValue(*a_file, amount);
            amountofEnchantment = amount;
            break;
        }
        case kDestructibleCode:
        case kSecondDestructibleCode:
            LoadDestructibleChunk(this, a_file);
            break;
        case kEquipTypeCode: {
            BGSEquipSlot* slot;
            LoadFormNumber(a_file, slot);
            SetEquipSlot(slot);
            break;
        }
        case kBlockImpactCode:
            LoadFormNumber(a_file, blockBashImpactDataSet);
            break;
        case kBlockMaterialCode:
            LoadFormNumber(a_file, altBlockMaterialType);
            break;
        case kPickupSoundCode:
        {
            std::uint32_t sound = 0;
            ReadNumber(a_file, sound);
            FormIDStorage::Store(pickupSound, sound);
            break;
        }
        case kPutdownSoundCode:
        {
            std::uint32_t sound = 0;
            ReadNumber(a_file, sound);
            FormIDStorage::Store(putdownSound, sound);
            break;
        }
        case kKeywordCountCode:
            LoadKeywords(a_file);
            break;
        case kDescriptionCode:
            LoadDescriptionChunk(this, a_file);
            break;
        case kFormDataCode:
            LoadData(a_file, nullptr, 0);
            break;
        case kWeaponDataCode: {
            std::memset(&weaponData, 0, sizeof(weaponData));
            if (a_file->formVersion < kWeaponDataVersion) {
                ChunkReader reader(a_file);
                Record28dff0 record;
                reader.Read(record.animationType);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                ReadFloat(reader, record.speed);
                ReadFloat(reader, record.reach);
                reader.Read(record.flags);
                reader.Read(record.unk0D);
                reader.Read(record.unk0E);
                reader.Read(record.unk0F);
                ReadFloat(reader, record.unk10);
                ReadFloat(reader, record.unk14);
                ReadFloat(reader, record.unk18);
                ReadFloat(reader, record.sightFOV);
                reader.Read(record.dataUnk37);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                reader.ReadForm(record.unk28);
                reader.Read(record.baseVATSToHitChance);
                reader.Read(record.attackAnimation);
                reader.Read(reinterpret_cast<std::uint8_t&>(record.numProjectiles));
                reader.Read(record.embeddedWeaponAV);
                ReadFloat(reader, record.minRange);
                ReadFloat(reader, record.maxRange);
                reader.Read(record.hitBehavior);
                reader.Read(record.flags2);
                ReadFloat(reader, record.animationAttackMult);
                ReadFloat(reader, record.rangedUnk04);
                ReadFloat(reader, record.unk4C);
                ReadFloat(reader, record.firingRumbleLeftMotorStrength);
                ReadFloat(reader, record.firingRumbleRightMotorStrength);
                ReadFloat(reader, record.firingRumbleDuration);
                ReadFloat(reader, record.dataUnk1C);
                ReadFloat(reader, record.rangedUnk14);
                ReadFloat(reader, record.unk64);
                ReadFloat(reader, record.unk68);
                ReadFloat(reader, record.unk6C);
                reader.Read(record.skill);
                reader.Read(record.unk74);
                ReadFloat(reader, record.unk78);
                ReadFloat(reader, record.unk7C);
                reader.Read(record.resistance);
                ReadFloat(reader, record.unk84);
                ReadFloat(reader, record.unk88);
                ReadFloat(reader, record.unk8C);
                Function28dff0(a_file, weaponData, &record);
            } else {
                Record288c30 record;
                ChunkReader reader(a_file);
                reader.Read(record.animationType);
                reader.SkipByte();
                reader.SkipByte();
                reader.SkipByte();
                ReadFloat(reader, record.speed);
                ReadFloat(reader, record.reach);
                reader.Read(record.flags);
                reader.Read(record.dataUnk37);
                reader.SkipByte();
                reader.SkipByte();
                ReadFloat(reader, record.sightFOV);
                reader.ReadForm(record.unk18);
                reader.Read(record.baseVATSToHitChance);
                reader.Read(record.attackAnimation);
                reader.Read(reinterpret_cast<std::uint8_t&>(record.numProjectiles));
                reader.Read(record.embeddedWeaponAV);
                ReadFloat(reader, record.minRange);
                ReadFloat(reader, record.maxRange);
                reader.Read(record.hitBehavior);
                reader.Read(record.flags2);
                ReadFloat(reader, record.animationAttackMult);
                ReadFloat(reader, record.rangedUnk04);
                ReadFloat(reader, record.firingRumbleLeftMotorStrength);
                ReadFloat(reader, record.firingRumbleRightMotorStrength);
                ReadFloat(reader, record.firingRumbleDuration);
                ReadFloat(reader, record.dataUnk1C);
                ReadFloat(reader, record.rangedUnk14);
                ReadFloat(reader, record.unk50);
                reader.Read(record.skill);
                reader.Read(record.unk58);
                ReadFloat(reader, record.unk5C);
                reader.Read(record.resistance);
                ReadFloat(reader, record.unk64);
                ReadFloat(reader, record.staggerValue);
                Function28dba0(a_file, weaponData, &record);
            }
            // Only the eighteen skills stay; their numbers run from 6 to 23.
            switch (weaponData.skill) {
            case 6:
            case 7:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            case 13:
            case 14:
            case 15:
            case 16:
            case 17:
            case 18:
            case 19:
            case 20:
            case 21:
            case 22:
            case 23:
                break;
            default:
                weaponData.skill = -1;
                break;
            }
            // Only the resistances, numbers 39 to 45, and "none" stay.
            if (weaponData.resistance < 39 || weaponData.resistance > 45) {
                if (weaponData.resistance != -1) {
                    weaponData.resistance = -1;
                }
            }
        }
        break;
        case kCriticalDataCode: {
            CriticalFileData data;
            if (a_file->isBigEndian && a_file->actualChunkSize < sizeof(data)) {
                // NOTE: original also converts the values before it reads a sub-record that is shorter than the full layout
                data.SwapBytes();
            }
            a_file->ReadData(&data, sizeof(data));
            if (a_file->isBigEndian) {
                data.SwapBytes();
            }
            criticalData.effect = data.effect;
            criticalData.prcntMult = data.prcntMult;
            criticalData.damage = data.damage;
            criticalData.flags = data.flags;
        }
        break;
        case kEffectNumberCode:
            if (ReadNumber(a_file, number)) {
                Function28c040(number);
            }
            break;
        case kExtraModelCode:
            if (a_file->actualChunkSize != 0) {
                AutoMemContext context(kFormContext);
                if (!unk1B8) {
                    unk1B8 = new Unk1B8;
                }
                AutoScrapBuffer buffer(a_file->actualChunkSize, kScratchAlignment);
                char* path = static_cast<char*>(buffer.QPtr());
                a_file->Function1cdf30(path);
                unk1B8->unk00.SetModel(path);
            }
            break;
        case kExtraModelInfoCode: {
            AutoMemContext context(kFormContext);
            if (!unk1B8) {
                unk1B8 = new Unk1B8;
            }
            LoadExtraModelChunk(&unk1B8->unk00, a_file);
        }
        break;
        case kFirstPersonModelCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(firstPersonModelObject, number);
            }
            break;
        case kEmbeddedNodeCode: {
            const std::uint32_t size = a_file->actualChunkSize;
            BSScrapArray<char> text(size);
            a_file->Function1cdf30(text.data());
            embeddedNode = BSFixedString(text.data());
        }
        break;
        case kImpactDataSetCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(impactDataSet, number);
            }
            break;
        case kAttackSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackSound, number);
            }
            break;
        case kAttackSound2DCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackSound2D, number);
            }
            break;
        case kAttackLoopSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackLoopSound, number);
            }
            break;
        case kAttackFailSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(attackFailSound, number);
            }
            break;
        case kIdleSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(idleSound, number);
            }
            break;
        case kEquipSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(equipSound, number);
            }
            break;
        case kUnequipSoundCode:
            if (ReadNumber(a_file, number)) {
                FormIDStorage::Store(unequipSound, number);
            }
            break;
        case kSoundLevelCode: {
            std::uint32_t level;
            ReadNumber(a_file, level);
            soundLevel = static_cast<SOUND_LEVEL>(level > 4 ? static_cast<std::uint32_t>(SOUND_LEVEL::kNormal) : level);
            break;
        }
        case kTemplateCode:
            LoadFormNumber(a_file, templateWeapon);
            break;
        }
        if (!a_file->SeekNextSubrecord()) {
            break;
        }
    }
    // A weapon fires at least one projectile.
    if (!weaponData.GetNumProjectiles()) {
        if (g_default207b170 != 1 && !weaponData.rangedData) {
            weaponData.rangedData = new RangedData;
        }
        if (weaponData.rangedData) {
            weaponData.rangedData->numProjectiles = 1;
        }
    }
    if (weaponData.animationType >= 10) {
        weaponData.animationType = 0;
    }
    return true;
}
