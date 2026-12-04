// ===== 801c7dd8 FUN_801c7dd8 =====

void FUN_801c7dd8(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x124) == 6) {
    FUN_801c82b0(param_1);
    piVar1 = DAT_80571148;
    if ((DAT_80571148 != (int *)0x0) &&
       (iVar2 = (**(code **)(*DAT_80571148 + 0xc))(DAT_80571148), iVar2 == 3)) {
      FUN_801b269c((int)piVar1,*(int *)(param_1 + 300));
    }
  }
  return;
}
