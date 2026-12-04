// ===== 800a3520 FUN_800a3520 =====

uint FUN_800a3520(int *param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = FUN_800a3514(param_1);
  iVar1 = countLeadingZeros(uVar2 ^ param_2);
  return (uVar2 << iVar1) >> 0x1f;
}
