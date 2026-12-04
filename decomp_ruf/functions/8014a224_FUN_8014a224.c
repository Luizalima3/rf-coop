// ===== 8014a224 FUN_8014a224 =====

void FUN_8014a224(undefined4 *param_1,int *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_805712fc + *param_2 * 0x418 + param_3 * 0x28;
  uVar1 = *(undefined4 *)(iVar3 + 0x80);
  uVar2 = *(undefined4 *)(iVar3 + 0x7c);
  *param_1 = *(undefined4 *)(iVar3 + 0x78);
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  return;
}
