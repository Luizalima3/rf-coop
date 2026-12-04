// ===== 80149ae0 FUN_80149ae0 =====

void FUN_80149ae0(undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = DAT_805712ec + *param_2 * 0x108;
  uVar1 = *(undefined4 *)(iVar3 + 0xc4);
  uVar2 = *(undefined4 *)(iVar3 + 0xc0);
  *param_1 = *(undefined4 *)(iVar3 + 0xbc);
  param_1[1] = uVar2;
  param_1[2] = uVar1;
  return;
}
