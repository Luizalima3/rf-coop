// ===== 800a4580 FUN_800a4580 =====

void FUN_800a4580(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 != 0) && (param_1 != 0x18)) && (iVar1 = FUN_80074e90(param_1), iVar1 != 0)) {
    piVar2 = (int *)FUN_800a4500(param_1);
    (**(code **)(*piVar2 + 0x98))();
    FUN_80073390(param_1);
  }
  return;
}
