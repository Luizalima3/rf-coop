// ===== 80040f10 FUN_80040f10 =====

void FUN_80040f10(int param_1,uint param_2,undefined4 param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  
  uVar1 = param_1 + 0x1fU & 0xffffffe0;
  uVar1 = FUN_8026cd2c(uVar1,(param_2 & 0xffffffe0) - uVar1,1);
  iVar2 = FUN_8026cf88(uVar1);
  puVar3 = (undefined4 *)FUN_8026ce0c(uVar1,iVar2,4);
  FUN_8003acb0(puVar3,iVar2,param_3);
  return;
}
