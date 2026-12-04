// ===== 80103074 FUN_80103074 =====

void FUN_80103074(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_80571248;
  while (iVar2 = iVar1, iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x3c);
    (**(code **)(*(int *)(iVar2 + 0x34) + 0x10))(iVar2);
    if (iVar2 != 0) {
      FUN_801005b4(iVar2);
    }
  }
  *(undefined4 *)(param_1 + 4) = 0;
  DAT_80571248 = 0;
  DAT_8057124c = 0;
  return;
}
