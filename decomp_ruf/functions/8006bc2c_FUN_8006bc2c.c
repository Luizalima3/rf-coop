// ===== 8006bc2c FUN_8006bc2c =====

undefined4 FUN_8006bc2c(int param_1,int param_2,undefined2 *param_3)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 0x1a0;
  if (*(int *)(iVar2 + 0x5c0) == 0x2e8) {
    return 0;
  }
  *param_3 = (short)*(int *)(iVar2 + 0x5c0);
  if (*(int *)(iVar2 + 0x5c0) == 0x2e8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x5c5);
  }
  *(undefined1 *)(param_3 + 1) = uVar1;
  if (*(int *)(iVar2 + 0x5c0) == 0x2e8) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined1 *)(param_1 + 0x5c4);
  }
  *(undefined1 *)((int)param_3 + 3) = uVar1;
  return 1;
}
