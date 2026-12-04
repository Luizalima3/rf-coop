// ===== 801353f8 FUN_801353f8 =====

void FUN_801353f8(int param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_8020f18c(*(int *)(param_1 + 0x1c) + 0x838,0xd);
  iVar2 = *(int *)(param_1 + 0x1c);
  iVar1 = FUN_80132d54(iVar2);
  (**(code **)(*(int *)(iVar1 + 0x28) + 0xc))(iVar1,iVar2 + 0x48);
  return;
}
