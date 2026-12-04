// ===== 803106a8 FUN_803106a8 =====

void FUN_803106a8(undefined4 param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (iVar1 = FUN_802de9f0((undefined4 *)(param_2 + 0x90),iVar1), iVar1 != 0) {
    FUN_8031f130(iVar1);
    (**(code **)(*(int *)(iVar1 + 0x1c) + 0x1c))(iVar1,param_3);
    FUN_8031f228();
  }
  return;
}
