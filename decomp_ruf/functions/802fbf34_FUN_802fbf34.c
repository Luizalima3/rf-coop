// ===== 802fbf34 FUN_802fbf34 =====

uint FUN_802fbf34(uint param_1,undefined4 *param_2,int param_3,int param_4,int param_5)

{
  undefined1 uVar1;
  byte bVar2;
  undefined1 uVar3;
  byte *pbVar4;
  short *psVar5;
  uint uVar6;
  undefined1 *puVar7;
  int iVar8;
  
  if (param_5 == 3) {
    param_1 = 0;
    do {
      pbVar4 = (byte *)*param_2;
      *param_2 = pbVar4 + 1;
      bVar2 = *pbVar4;
      param_1 = param_1 << 7 | bVar2 & 0x7f;
    } while ((bVar2 & 0x80) != 0);
  }
  else if (param_5 < 3) {
    if (param_5 == 1) {
      pbVar4 = (byte *)*param_2;
      *param_2 = pbVar4 + 1;
      param_1 = (uint)*pbVar4;
    }
    else if (0 < param_5) {
      puVar7 = (undefined1 *)*param_2;
      *param_2 = puVar7 + 1;
      uVar1 = *puVar7;
      *param_2 = puVar7 + 2;
      param_1 = (uint)CONCAT11(uVar1,puVar7[1]);
    }
  }
  else if (param_5 == 5) {
    pbVar4 = (byte *)*param_2;
    *param_2 = pbVar4 + 1;
    uVar6 = (uint)*pbVar4;
    if (uVar6 < 0x20) {
      psVar5 = FUN_802fdfbc(param_3,uVar6);
    }
    else if (uVar6 < 0x30) {
      psVar5 = (short *)FUN_802ffe00(param_4,uVar6 - 0x20);
    }
    else {
      psVar5 = (short *)0x0;
    }
    param_1 = 0;
    if (psVar5 != (short *)0x0) {
      param_1 = (uint)*psVar5;
    }
  }
  else if (param_5 < 5) {
    puVar7 = (undefined1 *)*param_2;
    *param_2 = puVar7 + 1;
    uVar1 = *puVar7;
    *param_2 = puVar7 + 2;
    uVar3 = puVar7[1];
    *param_2 = puVar7 + 3;
    iVar8 = (int)CONCAT11(uVar1,uVar3);
    uVar1 = puVar7[2];
    *param_2 = puVar7 + 4;
    uVar3 = puVar7[3];
    uVar6 = FUN_8030e918();
    param_1 = ((int)((uVar6 & 0xffff) * ((CONCAT11(uVar1,uVar3) - iVar8) + 1)) >> 0x10) + iVar8;
  }
  return param_1;
}
