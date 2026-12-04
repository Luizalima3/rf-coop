// ===== 800b29b0 FUN_800b29b0 =====

void FUN_800b29b0(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x140))();
  if (iVar1 != 0) {
    (**(code **)(*param_1 + 0x144))(param_1,0);
    if (DAT_804863d8 != 0) {
      FUN_8006d7cc(DAT_804863d8);
    }
    DAT_80571140 = 0;
  }
  FUN_800b2e68((int)param_1);
  iVar1 = 0;
  piVar2 = param_1;
  do {
    if ((int *)piVar2[0x593] != (int *)0x0) {
      FUN_80157e6c((int *)piVar2[0x593]);
    }
    iVar1 = iVar1 + 1;
    piVar2 = piVar2 + 1;
  } while (iVar1 < 7);
  param_1[0x3a2] = param_1[0x3a2] | param_1[0x3a2] ^ 0x80000000U;
  FUN_800b3dc0((int)param_1);
  param_1[0x3de] = 0;
  FUN_8014c23c((int)(param_1 + 0x10a),1);
  FUN_800b516c((int)param_1);
  if (param_1[0x581] != 0) {
    FUN_800b2af0(param_1[0x581],param_1[0x582]);
  }
  *(int *)(&DAT_8049e470 + param_1[0x368] * 4) = *(int *)(&DAT_8049e470 + param_1[0x368] * 4) + -1;
  FUN_8007e848((int)param_1);
  if ((int *)param_1[0x59b] != (int *)0x0) {
    FUN_80157f30((int *)param_1[0x59b]);
    param_1[0x59b] = 0;
  }
  return;
}
