// ===== 800af8a0 FUN_800af8a0 =====

undefined4 * FUN_800af8a0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_803542ac;
    if (param_1[0x59a] != 0) {
      piVar1 = (int *)FUN_800545e4();
      FUN_80058638(&DAT_80469958,param_1[0x59a],piVar1);
    }
    if (param_1 != (undefined4 *)0xfffff0f4) {
      FUN_800cfce4((int)(param_1 + 0x3cc),-1);
      if (param_1 + 0x3c3 != (undefined4 *)0x0) {
        FUN_800ce518((int)(param_1 + 0x3c3),0);
      }
    }
    FUN_800dc60c((int)(param_1 + 299),-1);
    FUN_8014bbb0(param_1 + 0x10a,-1);
    FUN_80153f04(param_1 + 0xdb,-1);
    FUN_8007de94((int)param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_800545e4();
      if (piVar1[4] == 0) {
        if (piVar1[8] == 0) {
          FUN_80040e98(*piVar1,(int)param_1);
        }
        else {
          FUN_80094ec0((int)(piVar1 + 9),(int)param_1);
        }
      }
      else {
        FUN_80040e98(*piVar1,(int)param_1);
      }
    }
  }
  return param_1;
}
