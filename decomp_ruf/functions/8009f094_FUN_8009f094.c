// ===== 8009f094 FUN_8009f094 =====

undefined4 FUN_8009f094(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  
  if ((param_1 != 0) && (uVar2 = *(uint *)(param_1 + 0x1c), uVar2 != 0)) {
    uVar1 = *(uint *)(*(int *)(param_1 + 0x14) + (uVar2 - 1) * 4);
    if ((uVar1 * 2 + 1 <= uVar2) && (param_3 < uVar1)) {
      if (param_2 != (undefined4 *)0x0) {
        *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x14) + (uVar2 - (param_3 * 2 + 2)) * 4);
      }
      return 1;
    }
  }
  return 0;
}
