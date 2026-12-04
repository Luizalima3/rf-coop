// ===== 8004eac0 FUN_8004eac0 =====

/* WARNING: Removing unreachable block (ram,0x8004ee68) */
/* WARNING: Removing unreachable block (ram,0x8004ee60) */
/* WARNING: Removing unreachable block (ram,0x8004ead8) */
/* WARNING: Removing unreachable block (ram,0x8004ead0) */

void FUN_8004eac0(void)

{
  float fVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  double dVar12;
  double dVar13;
  double in_f30;
  double dVar14;
  double in_f31;
  double dVar15;
  double in_ps30_1;
  double in_ps31_1;
  undefined1 local_88;
  undefined1 local_87;
  undefined1 local_86;
  undefined1 local_85;
  undefined1 local_84;
  undefined1 local_83;
  undefined1 local_82;
  undefined1 local_81;
  undefined1 local_80;
  undefined1 local_7f;
  undefined1 local_7e;
  undefined1 local_7d;
  float local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  uint uStack_54;
  undefined4 local_50;
  uint uStack_4c;
  float local_18;
  float fStack_14;
  float local_8;
  float fStack_4;
  
  local_8 = (float)in_f31;
  fStack_4 = (float)in_ps31_1;
  local_18 = (float)in_f30;
  fStack_14 = (float)in_ps30_1;
  puVar2 = (undefined1 *)FUN_802559f8();
  uVar11 = (uint)*(ushort *)(*(int *)(puVar2 + 0x2c) + 8);
  uVar10 = (uint)*(ushort *)(*(int *)(puVar2 + 0x2c) + 10);
  uVar9 = (int)uVar11 / (int)(char)puVar2[0x11];
  local_58 = 0x43300000;
  local_50 = 0x43300000;
  uVar8 = (int)uVar10 / (int)(char)puVar2[0x11];
  uVar3 = FUN_8004e7b8((int)puVar2);
  if (uVar3 != 0) {
    puVar2[7] = 0xff;
    puVar2[3] = 0xff;
    puVar2[0xb] = 0xff;
    FUN_8004ca7c(1);
    FUN_80044da4(0);
    FUN_80044e50(7,0);
    FUN_8004e640((int)(puVar2 + 0x18),1,0);
    FUN_8004b024();
    uVar3 = FUN_800497e4();
    uVar4 = FUN_80049874((int)(puVar2 + 0x18));
    uVar5 = FUN_800499e4((float *)0x0,1,4);
    FUN_802533f4(uVar3,0xf,0xc,10,8);
    FUN_80253434(uVar3,7,7,7,6);
    FUN_80253474(uVar3,1,0,0,1,0);
    FUN_802534cc(uVar3,0,0,0,1,0);
    FUN_80253860(uVar3,uVar5,uVar4,4);
    FUN_8004b0d0();
    local_84 = *puVar2;
    uStack_54 = uVar9 ^ 0x80000000;
    uStack_4c = uVar8 ^ 0x80000000;
    local_83 = puVar2[1];
    local_82 = puVar2[2];
    local_81 = puVar2[3];
    FUN_8004e7f0((double)(float)((double)(CONCAT44(local_58,uVar9) ^ 0x80000000) - DOUBLE_80572230),
                 (double)(float)((double)(CONCAT44(local_50,uVar8) ^ 0x80000000) - DOUBLE_80572230),
                 &local_84);
    FUN_8004e86c(puVar2 + 0x58,(undefined4 *)(puVar2 + 0xa8),4);
    FUN_8004e640((int)(puVar2 + 0x58),0,1);
    local_80 = puVar2[0x10];
    local_7f = puVar2[0x10];
    local_7e = puVar2[0x10];
    local_78[0] = DAT_803364d8;
    local_78[1] = (float)DAT_803364dc;
    local_78[2] = (float)DAT_803364e0;
    local_78[3] = (float)DAT_803364e4;
    local_68 = DAT_803364e8;
    local_64 = DAT_803364ec;
    local_60 = DAT_803364f0;
    local_5c = DAT_803364f4;
    local_7d = 0xff;
    FUN_80044da4(2);
    FUN_8004cd5c(0x101);
    FUN_8003d05c(&local_80,&local_80,0x101);
    FUN_8004b358((int)(puVar2 + 0x58),(float *)0x0,7);
    iVar6 = 0;
    iVar7 = 0;
    dVar14 = (double)(*(float *)(puVar2 + 0xc) /
                     (float)((double)(CONCAT44(local_58,(int)(char)puVar2[0x11]) ^ 0x80000000) -
                            DOUBLE_80572230));
    dVar15 = DOUBLE_80572230;
    do {
      uStack_54 = uVar9 ^ 0x80000000;
      uStack_4c = iVar7 + 1U ^ 0x80000000;
      uStack_4c = uVar8 ^ 0x80000000;
      fVar1 = (float)(dVar14 * (double)(float)((double)(CONCAT44(local_50,iVar7 + 1U) ^ 0x80000000)
                                              - dVar15));
      dVar12 = (double)(fVar1 * local_78[iVar6 * 2]);
      dVar13 = (double)(fVar1 * local_78[iVar6 * 2 + 1]);
      FUN_8004e6b8(dVar12,dVar13,
                   (double)(float)(dVar12 + (double)(float)((double)(CONCAT44(local_58,uVar9) ^
                                                                    0x80000000) - dVar15)),
                   (double)(float)(dVar13 + (double)(float)((double)(CONCAT44(local_50,uVar8) ^
                                                                    0x80000000) - dVar15)));
      iVar6 = iVar6 + 1;
      if (3 < iVar6) {
        iVar6 = 0;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < 8);
    FUN_80044da4(0);
    if (puVar2[0xb8] == '\0') {
      FUN_8004e86c(puVar2 + 0x58,(undefined4 *)(puVar2 + 0xa8),4);
    }
    else {
      FUN_8004e86c(puVar2 + 0x58,(undefined4 *)(puVar2 + 0xa8),1);
    }
    FUN_8004e640((int)(puVar2 + 0x58),0,1);
    FUN_8004e8f8((int)puVar2);
    local_88 = puVar2[4];
    uStack_54 = uVar11 ^ 0x80000000;
    uStack_4c = uVar10 ^ 0x80000000;
    local_87 = puVar2[5];
    local_86 = puVar2[6];
    local_85 = puVar2[7];
    FUN_8004e7f0((double)(float)((double)(CONCAT44(local_58,uVar11) ^ 0x80000000) - DOUBLE_80572230)
                 ,(double)(float)((double)(CONCAT44(local_50,uVar10) ^ 0x80000000) - DOUBLE_80572230
                                 ),&local_88);
    FUN_80044da4(1);
    FUN_8004ca7c(0);
    FUN_80044e50(4,0);
  }
  FUN_80255a44();
  return;
}
