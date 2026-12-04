// ===== 80215788 FUN_80215788 =====

undefined4 FUN_80215788(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = param_1 + param_2 * 4;
  uVar1 = *(undefined4 *)(iVar2 + 0x290);
  *(undefined4 *)(iVar2 + 0x290) = 0;
  return uVar1;
}
