// ===== 80126ce8 FUN_80126ce8 =====

uint FUN_80126ce8(int param_1)

{
  int iVar1;
  uint uVar2;
  
  iVar1 = FUN_800fe848(*(int *)(*(int *)(param_1 + 0x1c) + 0x7b0),&DAT_80339e0f,(char *)0x0);
  uVar2 = FUN_800ff744(iVar1);
  uVar2 = countLeadingZeros(uVar2);
  return uVar2 >> 5;
}
