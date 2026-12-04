// ===== 800d95c8 FUN_800d95c8 =====

int FUN_800d95c8(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x18);
  if (iVar2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_802de9f0((undefined4 *)(iVar2 + 4),0);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      (**(code **)(*(int *)(iVar2 + 0x20) + 8))(iVar2,iVar1);
      FUN_802de984((undefined4 *)(iVar2 + 4),iVar1);
      FUN_802de7f4((int *)(iVar2 + 0x10),iVar1);
    }
  }
  return iVar1;
}
