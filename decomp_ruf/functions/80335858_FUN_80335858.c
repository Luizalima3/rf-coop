// ===== 80335858 FUN_80335858 =====

void FUN_80335858(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_1;
  uVar1 = param_2[1];
  *(undefined4 *)(iVar2 + 0x18) = *param_2;
  *(undefined4 *)(iVar2 + 0x1c) = uVar1;
  return;
}
