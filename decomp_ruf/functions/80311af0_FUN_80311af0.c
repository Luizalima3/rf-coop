// ===== 80311af0 FUN_80311af0 =====

void FUN_80311af0(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = FUN_802de9f0((undefined4 *)(*(int *)(param_1 + 0xc018) + param_3 * 0x1c),iVar1),
        iVar1 != 0) {
    (**(code **)(*(int *)(iVar1 + 0x1c) + 0x1c))(iVar1,param_2);
  }
  return;
}
