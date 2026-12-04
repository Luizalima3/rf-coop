// ===== 80250b74 FUN_80250b74 =====

void FUN_80250b74(byte param_1,byte param_2,undefined2 param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  piVar2 = DAT_80576c88;
  if (DAT_80576c88[0x17f] != 0) {
    FUN_802508fc();
  }
  if (*piVar2 == 0) {
    uVar5 = 0;
    DAT_cc008000._0_1_ = 0x98;
    uVar4 = (uint)*(ushort *)(DAT_80576c88 + 1) * (uint)*(ushort *)((int)DAT_80576c88 + 6);
    DAT_cc008000._0_2_ = *(undefined2 *)(DAT_80576c88 + 1);
    if (uVar4 != 0) {
      uVar3 = uVar4 + 3;
      if (8 < uVar3 >> 2) {
        bVar1 = false;
        if ((2 < uVar3) && (uVar4 <= uVar3)) {
          bVar1 = true;
        }
        if ((bVar1) && (uVar3 = uVar4 - 1 >> 5, uVar4 != 0x20)) {
          do {
            DAT_cc008000 = 0;
            uVar5 = uVar5 + 0x20;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            DAT_cc008000 = 0;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      uVar3 = (uVar4 + 3) - uVar5 >> 2;
      if (uVar5 < uVar4) {
        do {
          DAT_cc008000 = 0;
          uVar3 = uVar3 - 1;
        } while (uVar3 != 0);
      }
    }
    *(undefined2 *)((int)piVar2 + 2) = 1;
  }
  DAT_cc008000._0_1_ = param_2 | param_1;
  DAT_cc008000._0_2_ = param_3;
  return;
}
