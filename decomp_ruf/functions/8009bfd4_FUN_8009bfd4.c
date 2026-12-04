// ===== 8009bfd4 FUN_8009bfd4 =====

undefined4 FUN_8009bfd4(int param_1,uint *param_2,int *param_3,undefined1 *param_4,uint param_5)

{
  if (param_1 == 0) {
    return 0;
  }
  if (param_2 != (uint *)0x0) {
    *param_2 = (param_5 & *(uint *)(param_1 + 0x8c)) >> *(int *)(param_1 + 0x90);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = ((param_5 & *(uint *)(param_1 + 0x94)) >> *(int *)(param_1 + 0x98)) + 1;
  }
  if (param_4 != (undefined1 *)0x0) {
    if ((param_5 & *(uint *)(param_1 + 0x9c)) == 0) {
      *param_4 = 0;
    }
    else {
      *param_4 = 1;
    }
  }
  return 1;
}
