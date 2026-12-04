// ===== 8030b684 FUN_8030b684 =====

void FUN_8030b684(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  
  uVar7 = FUN_80255a04();
  iVar6 = (int)((ulonglong)uVar7 >> 0x20);
  if (iVar6 != 0) {
    iVar4 = 0;
    *(undefined **)(iVar6 + 8) = &DAT_8039d6ec;
    do {
      iVar3 = 0;
      iVar5 = iVar6;
      do {
        puVar2 = *(undefined4 **)(iVar5 + 0xc);
        if (puVar2 != (undefined4 *)0x0) {
          piVar1 = FUN_802f46b8();
          FUN_802f4b60(piVar1,puVar2);
        }
        iVar3 = iVar3 + 1;
        iVar5 = iVar5 + 4;
      } while (iVar3 < 4);
      iVar4 = iVar4 + 1;
      iVar6 = iVar6 + 0x10;
    } while (iVar4 < 2);
    if (0 < (int)uVar7) {
      FUN_80040cd4();
    }
  }
  FUN_80255a50();
  return;
}
