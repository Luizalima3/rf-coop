// ===== 8028a274 FUN_8028a274 =====

int * FUN_8028a274(uint param_1)

{
  short sVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  
  if (param_1 < 9) {
    FUN_8028b7a8();
    uVar2 = param_1 & 0xff;
    if ((ushort)(&DAT_80539a94)[uVar2 * 8] < (ushort)(&DAT_80539a92)[uVar2 * 8]) {
      piVar6 = (int *)(&DAT_80539a88)[uVar2 * 4];
      iVar3 = *piVar6;
      (&DAT_80539a88)[uVar2 * 4] = iVar3;
      if (iVar3 == 0) {
        (&DAT_80539a8c)[uVar2 * 4] = 0;
      }
      sVar1 = (&DAT_80539a94)[uVar2 * 8];
      (&DAT_80539a94)[uVar2 * 8] = sVar1 + 1;
      if ((ushort)(&DAT_80539a96)[uVar2 * 8] < (ushort)(sVar1 + 1U)) {
        (&DAT_80539a96)[uVar2 * 8] = (&DAT_80539a94)[uVar2 * 8];
      }
      FUN_8028b784();
      uVar5 = FUN_8028b77c();
      *(char *)((int)piVar6 + 5) = (char)uVar5;
      piVar4 = piVar6 + 2;
      *(undefined1 *)((int)piVar6 + 6) = 1;
      *piVar6 = 0;
      *(undefined1 *)((int)piVar6 + 7) = 0;
    }
    else {
      FUN_8028b784();
      piVar4 = FUN_8028a0d4((uint)(ushort)(&DAT_80539a90)[uVar2 * 8]);
    }
  }
  else {
    piVar4 = (int *)0x0;
  }
  return piVar4;
}
