// ===== 8006bd4c FUN_8006bd4c =====

/* WARNING: Removing unreachable block (ram,0x8006bd6c) */

undefined4 FUN_8006bd4c(int param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  
  if (*(int *)(param_1 + 0xa48) == 0) {
    return 0;
  }
  *param_2 = (short)*(undefined4 *)(*(int *)(param_1 + 0xa48) + 0x74);
  if (*(int *)(param_1 + 0xa48) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x79);
  }
  *(undefined1 *)(param_2 + 1) = uVar1;
  if (*(int *)(param_1 + 0xa48) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(*(int *)(param_1 + 0xa48) + 0x78);
  }
  *(undefined1 *)((int)param_2 + 3) = uVar1;
  return 1;
}
