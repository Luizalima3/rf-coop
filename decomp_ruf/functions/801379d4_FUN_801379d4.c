// ===== 801379d4 FUN_801379d4 =====

void FUN_801379d4(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x1bc);
  for (iVar1 = 0; iVar1 < *(int *)(param_1 + 0xc); iVar1 = iVar1 + 1) {
    (**(code **)(*(int *)(iVar2 + 0xcc) + 0xc))(iVar2);
    iVar2 = iVar2 + 0xd0;
  }
  return;
}
