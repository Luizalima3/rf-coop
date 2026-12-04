// ===== 8013ff20 FUN_8013ff20 =====

void FUN_8013ff20(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_8013f718(param_1);
  iVar2 = FUN_8013f438(param_1);
  (**(code **)(*(int *)(iVar2 + 0xc) + 0x44))(iVar2,iVar1);
  return;
}
