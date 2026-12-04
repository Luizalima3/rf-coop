// ===== 800f23fc FUN_800f23fc =====

void FUN_800f23fc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined4 param_9,undefined4 param_10,uint param_11,int param_12,
                 undefined1 param_13)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint extraout_r4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint local_68 [4];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  
  uVar17 = FUN_802559f8();
  uVar13 = 0;
  local_68[0] = DAT_80338d40;
  local_68[1] = DAT_80338d44;
  local_68[2] = DAT_80338d48;
  local_68[3] = DAT_80338d4c;
  local_58 = DAT_80338d50;
  local_54 = DAT_80338d54;
  local_50 = DAT_80338d58;
  local_4c = DAT_80338d5c;
  local_48 = DAT_80338d60;
  local_44 = DAT_80338d64;
  local_40 = DAT_80338d68;
  local_3c = DAT_80338d6c;
  local_38 = DAT_80338d70;
  uVar8 = DAT_80338d5c;
  uVar9 = DAT_80338d58;
  uVar10 = DAT_80338d54;
  uVar11 = DAT_80338d50;
  uVar16 = FUN_800411d4((double)DAT_804b9e60);
  FUN_800f2710(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
               (uint *)((ulonglong)uVar17 >> 0x20),(int)uVar17,param_12,param_13,uVar8,uVar9,uVar10,
               uVar11);
  uVar1 = DAT_80571124;
  uVar8 = 0x40;
  uVar10 = 0xc;
  uVar9 = 0x1fff;
  FUN_8003c20c();
  DAT_80571124 = 0;
  FUN_80035b6c(0);
  uVar6 = (uint)bRam80571232;
  piVar7 = (int *)(uint)bRam80571233;
  uVar16 = FUN_80041210(DAT_80571230,uRam80571231,bRam80571232,bRam80571233);
  do {
    FUN_8003cdc0(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,1);
    uVar16 = RefreshPlayerInputPointers();
    uVar5 = extraout_r4;
    uVar2 = thunk_FUN_802391bc();
    if (uVar2 < 3) {
      uVar13 = thunk_FUN_800412e8(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,
                                  uVar2,uVar5,uVar6,piVar7,uVar8,uVar9,uVar10,uVar11);
      uVar13 = countLeadingZeros(uVar13);
      puVar15 = &DAT_80354130;
      uVar13 = uVar13 >> 5;
      puVar14 = local_68;
      iVar12 = 0;
      do {
        if ((param_11 & 0x1fff & 1 << iVar12) != 0) {
          if (DAT_803541bc == 0) {
            uVar5 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar5 = *puVar15;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar5 = puVar15[0xd];
          }
          else {
            uVar5 = 0;
          }
          if (DAT_803541bc == 0) {
            uVar2 = 0;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 1) {
            uVar2 = uVar5 & *DAT_80354198;
          }
          else if (*(int *)(DAT_805711cc + 0xfc) == 2) {
            uVar2 = uVar5 & *DAT_803541a8;
          }
          else {
            uVar2 = 0;
          }
          uVar6 = DAT_803541bc;
          if (uVar2 == 0) {
            puVar3 = GetPlayerInputStruct(0);
            if ((*puVar14 & puVar3[1]) == 0) goto LAB_800f2678;
          }
          uVar13 = 1;
        }
LAB_800f2678:
        iVar12 = iVar12 + 1;
        puVar14 = puVar14 + 1;
        puVar15 = puVar15 + 1;
      } while (iVar12 < 0x20);
    }
    uVar4 = FUN_8010b258(-0x7fb46260);
    uVar16 = FUN_8003ce24(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8,uVar4,uVar5
                          ,uVar6,piVar7,uVar8,uVar9,uVar10,uVar11);
    if (uVar13 != 0) {
      FUN_800411a4(0);
      uVar16 = FUN_800411b4(1);
      FUN_800f2834(uVar16,param_2,param_3,param_4,param_5,param_6,param_7,param_8);
      uVar13 = FUN_8003c20c();
      DAT_80571124 = uVar1 & (int)(-uVar13 | uVar13) >> 0x1f;
      FUN_80035b6c((-DAT_80571124 | DAT_80571124) >> 0x1f);
      FUN_80080590();
      bRam80571233 = 0;
      bRam80571232 = 0;
      uRam80571231 = 0;
      DAT_80571230 = 0;
      FUN_80255a44();
      return;
    }
  } while( true );
}
