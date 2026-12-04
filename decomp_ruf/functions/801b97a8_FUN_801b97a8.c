// ===== 801b97a8 FUN_801b97a8 =====

undefined4 FUN_801b97a8(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + *(int *)(param_2 + 0x3ec) * 4 + 0x1e8);
  if (iVar1 == 0) {
    return 0;
  }
                    /* WARNING: Could not recover jumptable at 0x801b97cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(*(int *)(iVar1 + 0x28) + 0x28))();
  return uVar2;
}
