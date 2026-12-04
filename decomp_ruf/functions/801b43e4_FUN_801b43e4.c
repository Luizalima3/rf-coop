// ===== 801b43e4 FUN_801b43e4 =====

void FUN_801b43e4(int param_1)

{
  int iVar1;
  double dVar2;
  
  iVar1 = FUN_801b434c(param_1);
  FUN_80119fb0(iVar1,*(int *)(iVar1 + 0x3ec),0);
  *(undefined4 *)(iVar1 + 1000) = 0;
  iVar1 = FUN_801b434c(param_1);
  FUN_80119fb0(iVar1,0,*(int *)(iVar1 + 1000));
  *(undefined4 *)(iVar1 + 0x3ec) = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar1 = FUN_801b434c(param_1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x28) + 0xc))(*(int *)(param_1 + 0x28),iVar1);
  }
  dVar2 = (double)FLOAT_80575c40;
  *(undefined4 *)(param_1 + 0x128c) = 0x16;
  FUN_80210af0(dVar2,param_1 + 0x6c);
  *(undefined4 *)(param_1 + 0x1288) = 0;
  return;
}
