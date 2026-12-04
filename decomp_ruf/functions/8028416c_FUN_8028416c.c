// ===== 8028416c FUN_8028416c =====

void FUN_8028416c(void)

{
  byte bVar1;
  byte bVar2;
  byte extraout_var;
  byte extraout_var_00;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  ulonglong uVar24;
  byte local_88;
  byte local_87;
  byte local_86;
  byte local_85;
  byte local_84;
  byte local_83;
  byte local_82;
  byte local_81;
  byte local_80;
  byte local_7f;
  byte local_7e;
  byte local_7d;
  byte local_7c;
  byte local_7b;
  byte local_7a;
  byte local_79;
  byte local_78 [8];
  byte local_70;
  byte local_6f;
  undefined4 local_6c;
  byte local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  
  iVar3 = FUN_802559d8();
  iVar13 = (&DAT_8050b950)[iVar3];
  FUN_802302b4();
  DAT_80571b23 = extraout_var_00;
  FUN_802302b4();
  DAT_80571b22 = extraout_var & 0x3f;
  uVar4 = FUN_802302b4();
  uVar5 = (uint)DAT_80571b22;
  uVar4 = uVar4 >> 0x18 & 0x4c;
  DAT_80571b20 = 0xff;
  DAT_80571b21 = (undefined1)uVar4;
  uVar6 = 0;
  uVar10 = (uVar4 + DAT_80571b23 * uVar5) % 0xff;
  uVar7 = uVar10 % 7;
  iVar3 = uVar7 * 6;
  iVar23 = 2;
  do {
    uVar8 = uVar6 & 0xff;
    uVar6 = uVar6 + 5;
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 1] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 2] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 3] = (&DAT_80390c88)[uVar10];
    uVar10 = (uVar4 + uVar10 * uVar5) % 0xff;
    local_78[uVar8 + 4] = (&DAT_80390c88)[uVar10];
    iVar23 = iVar23 + -1;
  } while (iVar23 != 0);
  DAT_80571b23 = (byte)uVar10;
  FUN_80284b24();
  uVar20 = (uint)local_78[7];
  uVar19 = (uint)local_78[6];
  uVar21 = (uint)local_70;
  uVar22 = (uint)local_6f;
  uVar18 = (uint)local_78[5];
  uVar17 = (uint)local_78[4];
  uVar16 = (uint)local_78[3];
  uVar15 = (uint)local_78[2];
  uVar14 = (uint)local_78[1];
  FUN_80284b24();
  uVar8 = (uint)local_78[0];
  FUN_80284b24();
  uVar24 = FUN_8022c2b0();
  local_6c = (undefined4)(uVar24 >> 0x20);
  uVar10 = (uint)(byte)(&DAT_80390c88)[uVar14];
  uVar9 = (uint)(byte)(&DAT_80390c88)[uVar21];
  uVar4 = (byte)(&DAT_80390c88)[uVar15] & 7;
  bVar2 = (&DAT_80390c58)[iVar3] ^ (&DAT_80390c88)[uVar8];
  bVar1 = (&DAT_80390c88)[uVar17];
  uVar11 = (uint)(byte)((&DAT_80390c5a)[iVar3] ^ (&DAT_80390c88)[uVar15]);
  uVar5 = (byte)(&DAT_80390c88)[uVar22] & 7;
  uVar6 = (uint)(byte)((&DAT_80390c5b)[iVar3] ^ (&DAT_80390c88)[uVar19]);
  local_68 = (&DAT_80390c88)[uVar20] ^
             (&DAT_80390c88)[uVar19] +
             (bVar2 << (uVar10 & 7) | (byte)((int)(uint)bVar2 >> (8 - (uVar10 & 7) & 0x3f)));
  uVar8 = (uint)(byte)(&DAT_80390c88)[uVar8] ^
          (uint)(byte)(&DAT_80390c88)[uVar20] +
          ((uVar6 << uVar5 | (int)uVar6 >> (8 - uVar5 & 0x3f)) & 0xff);
  uVar12 = uVar10 ^ (uint)(byte)(&DAT_80390c88)[uVar16] +
                    (((uint)((&DAT_80390c59)[iVar3] ^ bVar1) << uVar4 |
                     (int)(uint)((&DAT_80390c59)[iVar3] ^ bVar1) >> (8 - uVar4 & 0x3f)) & 0xff);
  bVar2 = (&DAT_80390c88)[uVar18];
  uVar11 = (uint)bVar2 ^
           (uint)bVar1 + ((uVar11 << (uVar9 & 7) | (int)uVar11 >> (8 - (uVar9 & 7) & 0x3f)) & 0xff);
  uVar4 = bVar1 & 7;
  uVar6 = (uint)(byte)((&DAT_80390c5d)[iVar3] ^ (&DAT_80390c88)[uVar22]);
  uVar5 = (byte)(&DAT_80390c88)[uVar16] & 7;
  uVar10 = uVar10 ^ uVar9 + (((uint)((&DAT_80390c5c)[iVar3] ^ bVar2) << uVar4 |
                             (int)(uint)((&DAT_80390c5c)[iVar3] ^ bVar2) >> (8 - uVar4 & 0x3f)) &
                            0xff);
  uVar4 = (uint)bVar2 ^ uVar9 + ((uVar6 << uVar5 | (int)uVar6 >> (8 - uVar5 & 0x3f)) & 0xff);
  FUN_80284b24();
  iVar3 = (uVar7 + 1) * 0x100;
  iVar23 = (uVar7 + 2) * 0x100;
  local_64 = (uVar10 & 0xff) + iVar3;
  local_60 = uVar16 + iVar23;
  local_5c = (uint)local_68 + iVar3;
  local_58 = uVar15 + iVar23;
  local_84 = (&DAT_80390c88)[local_64] ^ (&DAT_80390c88)[uVar20 + iVar23];
  local_80 = (&DAT_80390c88)[local_64] ^ (&DAT_80390c88)[local_60];
  local_7e = (&DAT_80390c88)[(uVar4 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar20 + iVar23];
  local_87 = (&DAT_80390c88)[(uVar4 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar17 + iVar23];
  local_7c = (&DAT_80390c88)[(uVar12 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar17 + iVar23];
  local_83 = (&DAT_80390c88)[(uVar12 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar21 + iVar23];
  local_79 = (&DAT_80390c88)[uVar14 + iVar3] ^ (&DAT_80390c88)[uVar21 + iVar23];
  local_7f = (&DAT_80390c88)[(uVar11 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar18 + iVar23];
  local_85 = (&DAT_80390c88)[(uVar11 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar22 + iVar23];
  local_7b = (&DAT_80390c88)[(uVar8 & 0xff) + iVar3] ^ (&DAT_80390c88)[uVar22 + iVar23];
  local_86 = (&DAT_80390c88)[(uVar8 & 0xff) + iVar3] ^ (&DAT_80390c88)[(uint)local_78[0] + iVar23];
  local_82 = (&DAT_80390c88)[uVar16 + iVar3] ^ (&DAT_80390c88)[uVar18 + iVar23];
  local_7d = (&DAT_80390c88)[local_5c] ^ (&DAT_80390c88)[local_58];
  local_88 = (&DAT_80390c88)[local_5c] ^ (&DAT_80390c88)[uVar14 + iVar23];
  local_81 = (&DAT_80390c88)[uVar15 + iVar3] ^ (&DAT_80390c88)[uVar19 + iVar23];
  local_7a = (&DAT_80390c88)[(uint)local_78[0] + iVar3] ^ (&DAT_80390c88)[uVar19 + iVar23];
  FUN_80284b24();
  FUN_80284b24();
  *(byte *)(iVar13 + 0x914) = local_6f;
  *(byte *)(iVar13 + 0x915) = local_70;
  *(byte *)(iVar13 + 0x916) = local_78[7];
  *(byte *)(iVar13 + 0x917) = local_78[6];
  *(byte *)(iVar13 + 0x918) = local_78[5];
  *(byte *)(iVar13 + 0x919) = local_78[4];
  *(byte *)(iVar13 + 0x91a) = local_78[3];
  *(byte *)(iVar13 + 0x91b) = local_78[2];
  *(byte *)(iVar13 + 0x91c) = local_78[1];
  *(byte *)(iVar13 + 0x91d) = local_78[0];
  *(char *)(iVar13 + 0x91e) = (char)uVar4;
  *(char *)(iVar13 + 0x91f) = (char)uVar10;
  *(char *)(iVar13 + 0x920) = (char)uVar8;
  *(char *)(iVar13 + 0x921) = (char)uVar11;
  *(char *)(iVar13 + 0x922) = (char)uVar12;
  *(byte *)(iVar13 + 0x923) = local_68;
  FUN_80004338(iVar13 + 0x924,(uint)&local_80,8);
  FUN_80004338(iVar13 + 0x92c,(uint)&local_88,8);
  FUN_8022c2d8();
  FUN_80255a24();
  return;
}
