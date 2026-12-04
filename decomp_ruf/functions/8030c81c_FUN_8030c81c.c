// ===== 8030c81c FUN_8030c81c =====

void FUN_8030c81c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  
  uVar6 = FUN_80255a0c();
  iVar1 = (int)((ulonglong)uVar6 >> 0x20);
  *(int *)(iVar1 + 0xa4) = (int)uVar6;
  FUN_8030de70();
  FUN_8030e384();
  if (*(int *)(iVar1 + 0xa4) == 1) {
    iVar5 = iVar1;
    for (iVar3 = 0; iVar3 < *(int *)(iVar1 + 0x8c); iVar3 = iVar3 + 1) {
      iVar4 = iVar5;
      for (iVar2 = 0; iVar2 < *(int *)(iVar1 + 0x90); iVar2 = iVar2 + 1) {
        if (*(undefined4 **)(iVar4 + 0xc) != (undefined4 *)0x0) {
          FUN_802f2650(*(undefined4 **)(iVar4 + 0xc),0xf);
        }
        iVar4 = iVar4 + 4;
      }
      iVar5 = iVar5 + 0x10;
    }
  }
  FUN_80255a58();
  return;
}
