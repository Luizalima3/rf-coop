// ===== 80313cec FUN_80313cec =====

void FUN_80313cec(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = FUN_80255a0c();
  *(undefined1 *)(iVar1 + 0x120) = 1;
  iVar2 = 0;
  while (iVar2 = FUN_802de9f0((undefined4 *)(iVar1 + 0xc0),iVar2), iVar2 != 0) {
    *(undefined1 *)(iVar2 + 0x8a) = 1;
    if (DAT_80571e08 == (*(uint *)(iVar2 + 8) & 0xffff)) {
      DAT_80571e08 = 0xffffffff;
    }
  }
  if (*(int *)(iVar1 + 0xbc) != 0) {
    iVar2 = 0;
    while (iVar2 = FUN_802de9f0((undefined4 *)(*(int *)(iVar1 + 0xbc) + 0x24),iVar2), iVar2 != 0) {
      if (*(char *)(iVar2 + 0x120) == '\0') {
        for (iVar4 = *(int *)(iVar2 + 0xf4); iVar4 != 0; iVar4 = *(int *)(iVar4 + 0xf4)) {
          if (iVar4 == iVar1) {
            *(undefined1 *)(iVar2 + 0x120) = 1;
            iVar3 = 0;
            while (iVar3 = FUN_802de9f0((undefined4 *)(iVar2 + 0xc0),iVar3), iVar3 != 0) {
              *(undefined1 *)(iVar3 + 0x8a) = 1;
              if (DAT_80571e08 == (*(uint *)(iVar3 + 8) & 0xffff)) {
                DAT_80571e08 = 0xffffffff;
              }
            }
          }
        }
      }
    }
  }
  FUN_80255a58();
  return;
}
