// ===== 80306ec4 FUN_80306ec4 =====

int FUN_80306ec4(int *param_1)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
  FUN_8022c2b0();
  if (param_1[4] < param_1[3]) {
    for (iVar3 = 0; iVar3 < param_1[3] + 7 >> 3; iVar3 = iVar3 + 1) {
      bVar1 = *(byte *)((int)param_1 + iVar3 + 0x14);
      if (bVar1 != 0xff) {
        bVar4 = 1;
        iVar5 = 0;
        iVar6 = 8;
        do {
          if ((bVar1 & bVar4) == 0) {
            *(byte *)((int)param_1 + iVar3 + 0x14) = *(byte *)((int)param_1 + iVar3 + 0x14) | bVar4;
            iVar2 = param_1[2];
            iVar6 = *param_1;
            param_1[4] = param_1[4] + 1;
            FUN_8022c2d8();
            return iVar2 * (iVar5 + iVar3 * 8) + iVar6;
          }
          bVar4 = bVar4 << 1;
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
    }
    FUN_8022c2d8();
  }
  else {
    FUN_8022c2d8();
  }
  return 0;
}
