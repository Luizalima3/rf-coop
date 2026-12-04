// ===== 80159a20 FUN_80159a20 =====

undefined4 * FUN_80159a20(undefined4 *param_1,int param_2)

{
  int *piVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = &DAT_80368f78;
    FUN_80159b14((int)param_1);
    FUN_8011e068((uint *)s_face_brlyt_8033a68f);
    FUN_800a5f8c(param_1 + 0x1a3,-1);
    FUN_8025571c((int)(param_1 + 3),FUN_801599a0,0x24,4);
    FUN_800efd7c(param_1,0);
    if (0 < param_2) {
      piVar1 = (int *)FUN_80097e5c();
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
