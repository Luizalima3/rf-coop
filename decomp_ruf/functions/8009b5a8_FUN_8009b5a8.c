// ===== 8009b5a8 FUN_8009b5a8 =====

undefined4 FUN_8009b5a8(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = 1;
  if ((*(uint *)(param_1 + 0x50) & 2) != 0) {
    if ((*(uint *)(param_1 + 0x50) & 0x200) == 0) {
      piVar1 = FUN_8009f16c(param_1,0,*(int *)(param_1 + 100),*(int *)(param_1 + 0x40),
                            *(int *)(param_1 + 0x44));
      *(int **)(param_1 + 0xc0) = piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x200;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x400) == 0) {
      piVar1 = FUN_8009f16c(param_1,1,*(int *)(param_1 + 0x74),*(int *)(param_1 + 0x40),
                            *(int *)(param_1 + 0x44));
      *(int **)(param_1 + 0xc4) = piVar1;
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x400;
    }
    if ((*(uint *)(param_1 + 0x50) & 0x800) == 0) {
      piVar1 = FUN_8009f16c(param_1,2,*(int *)(param_1 + 0x84),*(int *)(param_1 + 0x40),
                            *(int *)(param_1 + 0x44));
      *(int **)(param_1 + 200) = piVar1;
      if (piVar1 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        *(uint *)(param_1 + 0x50) = *(uint *)(param_1 + 0x50) | 0x800;
      }
    }
  }
  return uVar2;
}
