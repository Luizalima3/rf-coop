// ===== 8009b7ec FUN_8009b7ec =====

void FUN_8009b7ec(int param_1)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 != 0) {
    while (*(int *)(param_1 + 0x4c) != 0) {
      *(undefined4 *)(*(int *)(param_1 + 0x4c) + 0x58) = 0;
      FUN_8009bd68(*(int **)(param_1 + 0x4c));
    }
    uVar1 = 0;
    iVar2 = param_1;
    do {
      if (*(int **)(iVar2 + 0xc0) != (int *)0x0) {
        FUN_8009f220(*(int **)(iVar2 + 0xc0));
        *(undefined4 *)(iVar2 + 0xc0) = 0;
      }
      uVar1 = uVar1 + 1;
      iVar2 = iVar2 + 4;
    } while (uVar1 < 3);
    if ((*(uint *)(param_1 + 0x50) & 8) != 0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0x48))
      ;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffff7;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x10) != 0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0xb4),*(undefined4 *)(param_1 + 0x48))
      ;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffffef;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x80) != 0) {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xac));
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xffffff7f;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x100) != 0) {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0xb8));
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffeff;
    }
    if ((*(uint *)(param_1 + 0x50) & 1) != 0) {
      (**(code **)(param_1 + 0x1c))(*(undefined4 *)(param_1 + 0x54),*(undefined4 *)(param_1 + 0x48))
      ;
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffe;
    }
    if ((*(uint *)(param_1 + 0x50) & 4) != 0) {
      FUN_8009c068(param_1,*(undefined4 *)(param_1 + 0x58));
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) & 0xfffffffb;
    }
    FUN_8009c068(param_1,param_1);
  }
  return;
}
