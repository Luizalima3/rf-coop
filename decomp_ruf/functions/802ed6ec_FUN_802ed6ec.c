// ===== 802ed6ec FUN_802ed6ec =====

void FUN_802ed6ec(int *param_1,undefined4 param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*param_1 + 0x24))();
  if (iVar2 != 0) {
    uVar1 = countLeadingZeros(param_3);
    *(char *)(iVar2 + 0xe) = (char)(uVar1 >> 5);
  }
  return;
}
