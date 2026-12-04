// ===== 801dd7d0 FUN_801dd7d0 =====

int FUN_801dd7d0(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 0x1c);
    *(undefined **)(param_1 + 0x24) = &DAT_80375728;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0x24) + 8))(iVar1,1);
    }
    if (0 < param_2) {
      piVar2 = (int *)FUN_800545e4();
      if (piVar2[4] == 0) {
        if (piVar2[8] == 0) {
          FUN_80040e98(*piVar2,param_1);
        }
        else {
          FUN_80094ec0((int)(piVar2 + 9),param_1);
        }
      }
      else {
        FUN_80040e98(*piVar2,param_1);
      }
    }
  }
  return param_1;
}
