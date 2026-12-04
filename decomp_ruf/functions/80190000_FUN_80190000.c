// ===== 80190000 FUN_80190000 =====

undefined4 FUN_80190000(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  iVar1 = FUN_80190050(param_1,param_2);
  if (iVar1 != 0) {
    uVar2 = FUN_800a4500(param_2);
  }
  return uVar2;
}
