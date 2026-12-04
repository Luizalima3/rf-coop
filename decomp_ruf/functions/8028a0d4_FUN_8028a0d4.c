// ===== 8028a0d4 FUN_8028a0d4 =====

int * FUN_8028a0d4(uint param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  byte bVar6;
  
  if (param_1 == 0) {
    FUN_8028b7ec();
  }
  else {
    bVar6 = 0;
    while ((bVar6 < DAT_80539b83 &&
           ((ushort)(&DAT_80539a90)[(uint)(byte)(&DAT_80539b7a)[bVar6] * 8] < param_1))) {
      bVar6 = bVar6 + 1;
    }
    if (bVar6 == DAT_80539b83) {
      FUN_8028b7ec();
    }
    else {
      FUN_8028b7a8();
      for (; bVar6 < DAT_80539b83; bVar6 = bVar6 + 1) {
        uVar4 = (uint)(byte)(&DAT_80539b7a)[bVar6];
        if ((((uint)DAT_80539b78 & 1 << uVar4) == 0) &&
           ((ushort)(&DAT_80539a94)[uVar4 * 8] < (ushort)(&DAT_80539a92)[uVar4 * 8])) {
          piVar5 = (int *)(&DAT_80539a88)[uVar4 * 4];
          iVar2 = *piVar5;
          (&DAT_80539a88)[uVar4 * 4] = iVar2;
          if (iVar2 == 0) {
            (&DAT_80539a8c)[uVar4 * 4] = 0;
          }
          sVar1 = (&DAT_80539a94)[uVar4 * 8];
          (&DAT_80539a94)[uVar4 * 8] = sVar1 + 1;
          if ((ushort)(&DAT_80539a96)[uVar4 * 8] < (ushort)(sVar1 + 1U)) {
            (&DAT_80539a96)[uVar4 * 8] = (&DAT_80539a94)[uVar4 * 8];
          }
          FUN_8028b784();
          uVar3 = FUN_8028b77c();
          *(char *)((int)piVar5 + 5) = (char)uVar3;
          *(undefined1 *)((int)piVar5 + 6) = 1;
          *piVar5 = 0;
          *(undefined1 *)((int)piVar5 + 7) = 0;
          return piVar5 + 2;
        }
      }
      FUN_8028b784();
    }
  }
  return (int *)0x0;
}
