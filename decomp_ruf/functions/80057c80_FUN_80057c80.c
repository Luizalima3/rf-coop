// ===== 80057c80 FUN_80057c80 =====

void FUN_80057c80(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0xc;
  if (*(int *)(iVar2 + 0x1c) != -1) {
    uVar1 = *(int *)(iVar2 + 0x20) - 1;
    uVar1 = uVar1 & ~((int)uVar1 >> 0x1f);
    *(uint *)(iVar2 + 0x20) = uVar1;
    if (uVar1 == 0) {
      if (*(int *)(iVar2 + 0x24) == 1) {
        FUN_8004bc54(*(int *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 1;
      }
      else if (param_3 != 0) {
        FUN_8004bc54(*(int *)(iVar2 + 0x1c));
        *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
        *(undefined4 *)(iVar2 + 0x20) = 0;
        *(undefined4 *)(iVar2 + 0x24) = 1;
      }
    }
    else if (param_3 != 0) {
      FUN_8004bc54(*(int *)(iVar2 + 0x1c));
      *(undefined4 *)(iVar2 + 0x1c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x20) = 0;
      *(undefined4 *)(iVar2 + 0x24) = 1;
    }
  }
  return;
}
