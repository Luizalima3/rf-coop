// ===== 80265534 FUN_80265534 =====

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_80265534(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,uint param_5
                 ,uint param_6)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined8 uVar9;
  
  uVar9 = FUN_80255a08();
  uVar3 = (uint)((ulonglong)uVar9 >> 0x20);
  iVar5 = (int)uVar9;
  FUN_8022c2b0();
  if (DAT_8038f2e0 == 0xffffffff) {
    _DAT_cd006438 = _DAT_cd006438 & 0xf000000 >> ((uVar3 & 7) << 3);
    uVar1 = param_3 + 3 >> 2;
    uVar4 = 0;
    DAT_8038f2e0 = uVar3;
    DAT_8038f2e8 = param_5;
    DAT_8038f2ec = param_4;
    DAT_8038f2f0 = param_6;
    if (uVar1 != 0) {
      if (8 < uVar1) {
        uVar8 = uVar1 - 1 >> 3;
        iVar6 = -0x32ff9c00;
        if (uVar1 != 8) {
          do {
            DAT_8038f2e0 = (uint)((ulonglong)uVar9 >> 0x20);
            puVar7 = (undefined4 *)uVar9;
            uVar4 = uVar4 + 8;
            *(undefined4 *)(iVar6 + 0x80) = *puVar7;
            *(undefined4 *)(iVar6 + 0x84) = puVar7[1];
            *(undefined4 *)(iVar6 + 0x88) = puVar7[2];
            *(undefined4 *)(iVar6 + 0x8c) = puVar7[3];
            *(undefined4 *)(iVar6 + 0x90) = puVar7[4];
            *(undefined4 *)(iVar6 + 0x94) = puVar7[5];
            *(undefined4 *)(iVar6 + 0x98) = puVar7[6];
            *(undefined4 *)(iVar6 + 0x9c) = puVar7[7];
            uVar9 = CONCAT44(DAT_8038f2e0,puVar7 + 8);
            iVar6 = iVar6 + 0x20;
            uVar8 = uVar8 - 1;
          } while (uVar8 != 0);
        }
      }
      iVar6 = uVar1 - uVar4;
      puVar7 = (undefined4 *)(iVar5 + uVar4 * 4);
      iVar5 = uVar4 * 4 + -0x32ff9c00;
      if (uVar4 < uVar1) {
        do {
          uVar2 = *puVar7;
          puVar7 = puVar7 + 1;
          *(undefined4 *)(iVar5 + 0x80) = uVar2;
          iVar5 = iVar5 + 4;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    _DAT_cd006434 =
         (uVar3 & 3) << 1 |
         (param_5 & ~((int)~(param_5 - 0x80 | 0x80 - param_5) >> 0x1f) & 0x7f) << 8 |
         (param_3 & ~((int)~(param_3 - 0x80 | 0x80 - param_3) >> 0x1f) & 0x7f) << 0x10 |
         (-param_6 | param_6) >> 1 & 0x40000000 | _DAT_cd006434 & 0xbf8080f9 | 0x80000000 | 1;
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  FUN_80255a54();
  return;
}
