// ===== 8003ada0 FUN_8003ada0 =====

undefined4 * FUN_8003ada0(int param_1,int param_2,int param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  
  uVar1 = *(int *)(param_2 + 8) - param_3;
  if (*(int *)(param_2 + 0x1c) == 0) {
    if (*(int *)(param_2 + 0x14) == 0) {
      *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x18);
    }
    else {
      *(undefined4 *)(*(int *)(param_2 + 0x14) + 0x18) = *(undefined4 *)(param_2 + 0x18);
    }
    if (*(int *)(param_2 + 0x18) != 0) {
      *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x14) = *(undefined4 *)(param_2 + 0x14);
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
    *(undefined4 *)(param_2 + 0x18) = 0;
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -1;
  }
  if (uVar1 < 0x21) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *(int *)(param_2 + 8) = param_3;
    puVar2 = (undefined4 *)(param_2 + param_3);
    FUN_8003ac00(param_1,puVar2,uVar1,param_1,param_2,*(int *)(param_2 + 0x10));
  }
  return puVar2;
}
